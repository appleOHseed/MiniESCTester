// reads the pulse width of a HIGH signal on pin 7 and prints it to the Serial Monitor.
// Atmega 168 read pulses from Mini ESC Tester

const int pin = 7; // Pin connected to the signal
unsigned long duration;
unsigned long LOWduration;
unsigned long previousMillis = 0; // Stores the last time the LED was updated
const long interval = 500; // Interval at which to blink (milliseconds)

void setup() {
pinMode(pin, INPUT);
pinMode(LED_BUILTIN, OUTPUT);
Serial.begin(2400);
Serial.println("reads the pulse width of a HIGH signal on pin 7 and prints it to the Serial Monitor.");
}

void loop() {
  unsigned long currentMillis = millis(); // Get the current time

// Measure the duration of a HIGH pulse
duration = pulseIn(pin, HIGH);
Serial.print("HIGH Pulse Width: ");       // Print the pulse width in microseconds
Serial.print(duration);
Serial.println(" µS.");
Serial.println("-------------------------------------------------");
LOWduration = pulseIn(pin, LOW);      // Measure the duration of a LOW pulse
Serial.print("LOW Pulse Width: ");       // Print the pulse width in microseconds
Serial.print(LOWduration);
Serial.println(" µS.");
Serial.println("-------------------------------------------------");
// Check if the interval has passed
  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis; // Save the last time the LED was toggled

    // Toggle the LED state
    digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));}
// delay(500); // Delay for readability
}