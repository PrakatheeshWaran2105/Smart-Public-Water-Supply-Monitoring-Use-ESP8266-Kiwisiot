
#include <ESP8266WiFi.h>
#include <DHT.h>
#include <KiwisIoT.h>

// WiFi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic
const char* topic = "YOUR_KIWISIOT_TOPIC_ID";

// DHT11 Sensor
#define DHTPIN D2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

// KiwisIoT Setup
KiwisIoT kiwisiot(ssid, password, topic);

unsigned long previousMillis = 0;
const unsigned long interval = 5000;

void setup() {
  Serial.begin(115200);

  dht.begin();

  Serial.println();
  Serial.println("Smart Mushroom Cultivation Monitoring");

  kiwisiot.begin();
}

void loop() {

  kiwisiot.run();

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    if (isnan(temperature) || isnan(humidity)) {
      Serial.println("DHT11 Sensor Reading Failed!");
      return;
    }

    // Serial Monitor Output
    Serial.println("-------------------------");

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" °C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    // Send data to KiwisIoT
    kiwisiot.send("0", temperature);
    kiwisiot.send("1", humidity);

    Serial.println("Data sent to KiwisIoT!");
  }
}
