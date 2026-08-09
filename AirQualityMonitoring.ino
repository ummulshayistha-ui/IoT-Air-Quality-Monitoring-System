#define MQ135_PIN 34

void setup() {
  Serial.begin(115200);
}

void loop() {
  int airQuality = analogRead(MQ135_PIN);

  Serial.print("Air Quality Reading: ");
  Serial.println(airQuality);

  if (airQuality < 1000) {
    Serial.println("Status: Good");
  }
  else if (airQuality < 2000) {
    Serial.println("Status: Moderate");
  }
  else {
    Serial.println("Status: Poor");
  }

  Serial.println("-------------------");
  delay(2000);
}