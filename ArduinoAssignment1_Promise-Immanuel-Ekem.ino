int LED_PIN = 4;
int startValue = 5;

// Function to flash the LED a specified number of times
void flashLED(int times) {
  int flash = 0;

  while (flash < times) {
    digitalWrite(LED_PIN, HIGH);
    delay(400);
    digitalWrite(LED_PIN, LOW);
    delay(400);

    flash++;
  }
}

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);

  Serial.println("=== Smart Countdown Starting ===");

  int count = startValue;

  while (count > 0) {
    Serial.print("Count is: ");
    Serial.println(count);

    // Blink LED according to current counter value
    flashLED(count);

    delay(1500);
    count--;
  }

  Serial.println("=== Countdown Complete ===");
}

void loop() {
}