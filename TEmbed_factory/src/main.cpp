#include <Arduino.h>
#include <TFT_eSPI.h>

TFT_eSPI tft = TFT_eSPI();

void setup() {
  Serial.begin(115200);
  
  pinMode(38, OUTPUT);
  digitalWrite(38, HIGH);
  
  tft.init();
  tft.setRotation(3);
  tft.fillScreen(TFT_BLACK);
  tft.setTextColor(TFT_GREEN, TFT_BLACK);
  tft.setTextSize(2);
  tft.setCursor(20, 50);
  tft.println("T-Embed Ready!");
  tft.setCursor(20, 80);
  tft.println("PlatformIO OK!");
  
  Serial.println("Display initialized!");
}

void loop() {
  delay(1000);
}