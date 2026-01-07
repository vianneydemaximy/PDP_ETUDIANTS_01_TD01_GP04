#include <Arduino.h>
#include "DHT.h"
#include "esp_sleep.h"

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

  Serial.println("Bisous je m'endor");
  esp_sleep_enable_timer_wakeup(5ULL * 1000000ULL);

  esp_deep_sleep_start();
}

void loop() {

}