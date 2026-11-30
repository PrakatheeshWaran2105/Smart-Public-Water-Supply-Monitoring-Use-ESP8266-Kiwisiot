# Smart-Public-Water-Supply-Monitoring-Use-ESP8266-Kiwisiot
The IoT-Based Public Water Supply Monitoring System is designed to monitor water availability in public water supply systems using a NodeMCU
# IoT-Based-Public-Water-Supply-Monitoring-Using-ESP8266-and-KiwisIoT

IoT-based public water supply monitoring using NodeMCU ESP8266 and a water level sensor with LED and buzzer alerts and real-time water availability monitoring through the KiwisIoT platform.

## About the Project

The IoT-Based Public Water Supply Monitoring System uses NodeMCU ESP8266 and a water level sensor to detect water availability in public water supply systems.

The water level sensor is connected to the analog pin A0 of the ESP8266. When water is detected, the green LED turns ON to indicate availability. When water is unavailable, the red LED and buzzer are activated to provide an alert.

The ESP8266 connects to Wi-Fi and sends the sensor readings and water availability status to the KiwisIoT dashboard for real-time remote monitoring.

## Components Used

- NodeMCU ESP8266
- Water Level Sensor
- Red LED
- Green LED
- Buzzer
- 220Ω Resistors
- Jumper Wires
- USB Cable

## Pin Connections

| Component    | ESP8266 Pin |
| ------------ | ----------- |
| Water Sensor | A0          |
| Red LED      | D5          |
| Green LED    | D6          |
| Buzzer       | D7          |

## Working

1. The water level sensor detects water presence.
2. ESP8266 reads the sensor value.
3. The system checks the reading against a predefined threshold.
4. Green LED indicates water availability.
5. Red LED and buzzer indicate water unavailability.
6. Sensor readings and status are transmitted to KiwisIoT through Wi-Fi.

## KiwisIoT Dashboard

The system sends two data values to the KiwisIoT dashboard:

- Channel 0 – Water Sensor Reading
- Channel 1 – Water Availability Status (1 = Available, 0 = Not Available)

## Generated Output

**Water Available:**

- Green LED ON
- Red LED OFF
- Buzzer OFF
- KiwisIoT Status: 1

**Water Not Available:**

- Green LED OFF
- Red LED ON
- Buzzer ON
- KiwisIoT Status: 0

## Applications

- Public water supply monitoring
- Community water tank monitoring
- Rural water availability monitoring
- Smart water management

## Conclusion

This project demonstrates an IoT-based approach to monitoring public water availability using ESP8266 and a water level sensor. The LED and buzzer alerts provide immediate local indications, while KiwisIoT enables remote monitoring of sensor readings and water status.

## Project Link:

👉 (https://www.hackster.io/prakatheesh2105/smart-public-water-supply-monitoring-use-esp8266-kiwisiot-5f2ce9)

Learn More:
Explore the KiwisIoT platform to connect IoT devices, create dashboards and monitor sensor data online.

https://kiwisiot.in/
