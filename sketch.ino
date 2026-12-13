const int trigPin = 9;
const int echoPin = 10;
const int redLedPin = 6;
const int buzzerPin = 5;

const float alertThresholdCm = 25.0;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(redLedPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
}

float measureDistanceCm() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long durationUs = pulseIn(echoPin, HIGH, 30000);
  if (durationUs == 0) {
    return -1.0;
  }
  return (durationUs * 0.0343f) / 2.0f;
}

void loop() {
  float distanceCm = measureDistanceCm();

  if (distanceCm < 0) {
    Serial.println("Status: Out of range");
    digitalWrite(redLedPin, LOW);
    noTone(buzzerPin);
  } else {
    Serial.print("Distance: ");
    Serial.print(distanceCm, 1);
    Serial.println(" cm");

    if (distanceCm <= alertThresholdCm) {
      digitalWrite(redLedPin, HIGH);
      tone(buzzerPin, 2000);
    } else {
      digitalWrite(redLedPin, LOW);
      noTone(buzzerPin);
    }
  }

  delay(150);
}
