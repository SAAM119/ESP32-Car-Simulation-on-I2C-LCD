#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2); // I2C address

class Car {
  private:
    int speed;
    int fuel;
    bool run;

  public:
    Car(int f) {
      speed = 0;
      fuel = f;
      run = false;
    }

    void startCar() {
      if (fuel > 0) {
        run = true;
        lcd.clear();
        lcd.setCursor(0,0); lcd.print("Car started");
      } else {
        lcd.clear();
        lcd.setCursor(0,0); lcd.print("Cannot start");
        lcd.setCursor(0,1); lcd.print("No fuel");
      }
    }

    void stopCar() {
      run = false;
      speed = 0;
      lcd.clear();
      lcd.setCursor(0,0); lcd.print("Car stopped");
    }

    void accelerate() {
      if (run && fuel > 0) {
        speed += 10;
        fuel -= 5;
        if (speed > 50) speed = 50;
        lcd.clear();
        lcd.setCursor(0,0); lcd.print("Speed:"); lcd.print(speed);
        lcd.setCursor(0,1); lcd.print("Fuel:"); lcd.print(fuel);
      } else {
        lcd.clear();
        lcd.setCursor(0,0); lcd.print("Cannot accel");
      }
    }

    void brake() {
      if (run && speed > 0) {
        speed -= 10;
        if (speed < 0) speed = 0;
        lcd.clear();
        lcd.setCursor(0,0); lcd.print("Braking");
        lcd.setCursor(0,1); lcd.print("Speed:"); lcd.print(speed);
      } else {
        lcd.clear();
        lcd.setCursor(0,0); lcd.print("Car stopped");
      }
    }
};

Car myCar(100);

void setup() {
  Serial.begin(115200);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,0); lcd.print("ESP Car Sim");
  delay(2000);
  lcd.clear();
  Serial.println("Car Simulation Menu:");
  Serial.println("1 - Start Car");
  Serial.println("2 - Accelerate");
  Serial.println("3 - Brake");
  Serial.println("4 - Stop Car");
}

void loop() {
  if (Serial.available()) {
    int choice = Serial.parseInt();
    Serial.read(); // clear newline

    switch(choice) {
  case 1: myCar.startCar(); break;
  case 2: myCar.accelerate(); break;
  case 3: myCar.brake(); break;
  case 4: myCar.stopCar(); break;  // optional: map to 5 if you like
  default:
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("Invalid choice");
    break;
}

    }
  }

