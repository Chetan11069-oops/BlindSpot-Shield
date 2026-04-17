// Pin definitions
const int IR1 = 2;   // Left side IR sensor
const int IR2 = 3;   // Right side IR sensor

// RGB LED 1 (Left side indicator)
const int R1 = 4;
const int G1 = 5;

// RGB LED 2 (Right side indicator)
const int R2 = 6;
const int G2 = 7;

void setup() {
  pinMode(IR1, INPUT);
  pinMode(IR2, INPUT);

  pinMode(R1, OUTPUT);
  pinMode(G1, OUTPUT);
  pinMode(R2, OUTPUT);
  pinMode(G2, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int sensor1 = digitalRead(IR1);
  int sensor2 = digitalRead(IR2);

  // --- LEFT SIDE ---
  if (sensor1 == LOW) { // Vehicle detected
    digitalWrite(R1, HIGH); // RED ON
    digitalWrite(G1, LOW);  // GREEN OFF
  } else {
    digitalWrite(R1, LOW);
    digitalWrite(G1, HIGH); // GREEN ON
  }

  // --- RIGHT SIDE ---
  if (sensor2 == LOW) { // Vehicle detected
    digitalWrite(R2, HIGH);
    digitalWrite(G2, LOW);
  } else {
    digitalWrite(R2, LOW);
    digitalWrite(G2, HIGH);
  }

  delay(100);
}

