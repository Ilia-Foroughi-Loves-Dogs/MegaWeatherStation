#include "DHT.h"

#define DHTPIN 2
#define DHTTYPE DHT11
#define LIGHT_PIN A0

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();

  Serial.println("Mega Weather Station - Phase 1");
  Serial.println("Reading temperature, humidity, and light...");
  delay(1000);
}

void loop() {
  float humidity = dht.readHumidity();
  float tempC = dht.readTemperature();
  float tempF = dht.readTemperature(true);

  int lightValue = analogRead(LIGHT_PIN);

  if (isnan(humidity) || isnan(tempC) || isnan(tempF)) {
    Serial.println("DHT11 read failed. Check S, +, and - wiring.");
    delay(2000);
    return;
  }

  String lightCondition;

  if (lightValue < 300) {
    lightCondition = "Dark";
  } else if (lightValue < 700) {
    lightCondition = "Medium Light";
  } else {
    lightCondition = "Bright";
  }

  Serial.println("--------------------------");

  Serial.print("Temperature: ");
  Serial.print(tempF);
  Serial.println(" F");

  Serial.print("Temperature: ");
  Serial.print(tempC);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("Light Level: ");
  Serial.println(lightValue);

  Serial.print("Condition: ");
  Serial.println(lightCondition);

  delay(2000);
}