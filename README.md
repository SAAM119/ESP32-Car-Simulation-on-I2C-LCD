# ESP32 Car Simulation on I2C LCD

## 🚗 Project Overview

This project simulates a car control system using an **ESP32 microcontroller** and a **16x2 I2C LCD**. Users can start, accelerate, brake, and stop the car, with real-time feedback displayed on the LCD. This simulation replicates a console-based program but fully utilizes **microcontroller hardware**.

---

## 🛠 Features

* **Start Car**: Initiates the car if fuel is available.
* **Accelerate**: Increase speed while reducing fuel, with max speed limit enforcement.
* **Brake**: Reduce car speed safely.
* **Stop Car**: Stops the car and resets speed.
* **I2C LCD Display**: Shows current speed, fuel, and status messages.
* **Serial Input Simulation**: Control car actions via the Serial Monitor (optional).
* **Fuel Management**: Car actions affect fuel consumption realistically.

---

## 📋 Components Required

* ESP32 Development Board
* 16x2 I2C LCD Module (address 0x27)
* USB Cable for programming ESP32
* Breadboard & jumper wires (optional for LCD setup)

---

## 📌 Pin Configuration

| Component | ESP32 Pin | Description    |
| --------- | --------- | -------------- |
| LCD SDA   | 21        | I2C Data Line  |
| LCD SCL   | 22        | I2C Clock Line |
| VCC       | 3.3V / 5V | LCD Power      |
| GND       | GND       | Ground         |

> Note: I2C addresses may vary (commonly `0x27` or `0x3F`). Use `I2C Scanner` if unsure.

---

## ⚙️ How to Use

1. Connect the LCD to ESP32 following the pin configuration.
2. Upload the code to your ESP32 using **Arduino IDE**.
3. Open the **Serial Monitor** at **115200 baud**.
4. Enter the following numbers to control the car:

   * `1` → Start Car
   * `2` → Accelerate
   * `3` → Brake
   * `4` → Stop Car
   * `5` → Stop Car (optional shortcut)
5. View real-time speed, fuel, and status on the LCD.

---

## 💻 Code Structure

* `Car` Class: Handles car attributes (`speed`, `fuel`, `run`) and methods (`startCar`, `stopCar`, `accelerate`, `brake`).
* `setup()`: Initializes LCD and Serial Monitor, displays menu.
* `loop()`: Reads Serial input and executes corresponding car actions.

---

## 🖼 Project Simulation

**LCD Display Messages:**

* "Car started" → when car starts
* "Speed: XX" → current speed
* "Fuel: XX%" → remaining fuel
* "Braking" → when braking
* "Car stopped" → when stopped or fuel exhausted

---

## 🔧 Future Improvements

* Replace Serial input with **physical push buttons** for a fully hardware-controlled simulation.
* Add **automatic fuel refill** or alerts.
* Include **max speed warnings** or **engine failure simulation**.
* Expand to **OLED or larger LCD displays** with better UI.

---

## ⚡ Technologies Used

* **ESP32** microcontroller
* **Arduino IDE**
* **LiquidCrystal\_I2C** library for LCD control
* **C++ OOP** for car class simulation

---

## 📄 License

This project is licensed under the **MIT License** – see the [LICENSE](LICENSE) file for details.


Do you want me to do that?
