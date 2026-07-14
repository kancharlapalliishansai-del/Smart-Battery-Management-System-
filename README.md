# IoT-Based Battery Management & Alert System

## Project Overview
This project, developed during my internship at **Elevance Skills**, focuses on a robust Battery Management System (BMS) designed to monitor environmental and electrical parameters in real-time. The system uses an **ESP32** to process data from various sensors and integrates with the **Blynk Console** for remote monitoring and alerts.

## Key Features
- **Real-time Monitoring:** Tracks critical sensor data (gas/thermal/voltage) via I2C LCD display.
- **Automated Alerts:** Triggers buzzer alarms and relay cut-offs upon threshold breaches.
- **IoT Integration:** Remote dashboard visualization and push notifications via Blynk.
- **Scalable Architecture:** Designed for distributed sensor networking.

## Hardware Components
- ESP32 Development Board
- I2C LCD Display (16x2)
- MQ-Series Gas/Smoke Sensors
- DHT22 Temperature/Humidity Sensor
- 5V Relay Module
- Buzzer

## System Architecture
[Insert Image of your circuit diagram here]

## Getting Started
### Prerequisites
- Install Arduino IDE with ESP32 board support.
- Install the `Blynk`, `LiquidCrystal_I2C`, and `DHT` sensor libraries.

### Wiring
- Ensure all sensors are connected to the designated GPIO pins as per the schematics.
- *Note:* Use a voltage divider for 5V sensor outputs to ensure they match the ESP32 3.3V logic levels.

## Documentation
This project was documented as part of my internship at Elevance Skills, focusing on BMS safety protocols and IoT alert triggers.
# Smart-Battery-Management-System-
Developed a Smart BMS System using Esp-32 to prevent overheating of batteries,live status of batteries 
