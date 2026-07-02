# Arduino RGB Blink (Beginner Project)

This is a simple beginner-level Arduino project demonstrating how to control LEDs using conditional logic (`if-else`).

## 🔧 Features
- Controls 3 LEDs (simulating RGB)
- Uses conditional statements based on a temperature variable
- Demonstrates basic digital output and delays

## ⚙️ Components Used
- Arduino Uno
- Breadboard
- 3 LEDs (Red, Green, Blue)
- Resistors
- Jumper wires

## 🧠 Logic
The program uses a variable `temperature` to decide which LED should blink:

- 10 < temperature < 50 → LED on pin 6 blinks
- 50 < temperature < 70 → LED on pin 7 blinks
- Otherwise → LED on pin 8 blinks

## 🚀 How to Run
1. Connect LEDs to pins 6, 7, and 8
2. Upload the code using Arduino IDE
3. Modify the `temperature` variable to test different outputs

## 📸 Circuit Diagram
![Circuit Diagram](arduino-rgb-blink.png)

## 📌 Note
This project is for learning basic Arduino concepts like:
- `pinMode()`
- `digitalWrite()`
- `if-else` conditions
- timing using `delay()`

---

Made as part of my learning journey in Embedded Systems 🚀
