const int trigPin = 9;
const int echoPin = 10;
const int ledPin = 7;
const int buttonPin = 2;

volatile bool systemEnabled = true;

long duration;
int distance;

// Hardware interrupt function
void toggleSystem() {
  systemEnabled = !systemEnabled;
}

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);

  Serial.begin(9600);

  // Attach hardware interrupt
  attachInterrupt(
    digitalPinToInterrupt(buttonPin),
    toggleSystem,
    FALLING
  );
}

void loop() {

  if (!systemEnabled) {
    digitalWrite(ledPin, LOW);
    Serial.println("SYSTEM DISABLED");
    delay(100);
    return;
  }

  // Trigger ultrasonic sensor
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read distance
  duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    digitalWrite(ledPin, LOW);
  }
  else {
    distance = duration * 0.034 / 2;

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    if (distance <= 10) {
      digitalWrite(ledPin, LOW);
    }
    else {
      digitalWrite(ledPin, HIGH);
    }
  }

  delay(100);
}
