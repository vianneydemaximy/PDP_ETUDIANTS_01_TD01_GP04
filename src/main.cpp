#include <Arduino.h>
#include "DHT.h"

// Define the pins that we will use
#define CAPTEUR 33
#define LED 26
#define DHTTYPE DHT11

DHT dht(CAPTEUR, DHTTYPE);

void setup() {
  // put your setup code here, to run once:
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
  dht.begin();
  Serial.println(F("DHTxx test!"));

  
}

void loop() {
  delay(5000);
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println(F("Failed to read from DHT sensor!"));
    return;
  }

  Serial.print(F("Humidity: "));
  Serial.print(h);
  Serial.print(F("%  Temperature: "));
  Serial.print(t);
  Serial.println(F("°C"));
}