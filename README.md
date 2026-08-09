# IoT Air Quality Monitoring System

An IoT-based air quality monitoring system using an ESP32 microcontroller and an MQ-135 air quality sensor. The system reads the sensor value and indicates the air quality status as Good, Moderate, or Poor.

## Features

- Real-time air quality reading
- MQ-135 based air quality monitoring
- ESP32-based data processing
- Simple air quality status indication
- Easy-to-understand monitoring system

## Components Used

- ESP32
- MQ-135 Air Quality Sensor

## Working Principle

The MQ-135 sensor provides an analog signal based on the detected air-quality conditions. The ESP32 reads this signal and processes the sensor value.

Based on the programmed threshold values, the system classifies the reading into three categories:

- Good
- Moderate
- Poor

The result is displayed through the Serial Monitor.

## Technologies Used

- ESP32
- Arduino
- Embedded C/C++
- Arduino IDE
- IoT

## Circuit Diagram

The MQ-135 sensor is connected to the ESP32. The analog output of the sensor is connected to GPIO 34 of the ESP32.

![Circuit Diagram](Circuit/circuit.png)

## Output / Result

The system displays the sensor reading and corresponding air quality status.

Example:

Air Quality Reading: 850  
Status: Good

Air Quality Reading: 1200  
Status: Moderate

Air Quality Reading: 2100  
Status: Poor

> Note: The threshold values used in this project are for demonstration purposes and are not calibrated to official air-quality standards.

## Future Scope

- Add a DHT11 sensor for temperature and humidity monitoring
- Add Wi-Fi-based remote monitoring
- Connect the system to an IoT cloud platform
- Develop a mobile application for monitoring
- Add improved pollution alerts
- Use calibrated sensors for more accurate air-quality measurements