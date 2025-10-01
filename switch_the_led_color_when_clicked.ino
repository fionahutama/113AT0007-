const int buttonPin = 2;  // pushbutton pin
const int RledPin = 3;    // Red pin
const int GledPin = 4;    // Green pin
const int BledPin = 5;    // Blue pin

// Variables
int buttonState = 0;
int ledcolor = 0;  // keeps track of current color


void setup() {
  pinMode(RledPin, OUTPUT);
  pinMode(GledPin, OUTPUT);
  pinMode(BledPin, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  // Read the button state
  buttonState = digitalRead(buttonPin);

  // Toggle LED ON/OFF when button is pressed
  if (buttonState == HIGH) {
    ledcolor = ledcolor + 1;     // reset color when toggled on
    delay(100);
    
  }

    // Set LED color using else if (your style)
    if (ledcolor == 0) { // WHITE
      digitalWrite(RledPin, HIGH);
      digitalWrite(GledPin, HIGH);
      digitalWrite(BledPin, HIGH);
    }
    else if (ledcolor == 1) { // RED
      digitalWrite(RledPin, LOW);
      digitalWrite(GledPin, HIGH);
      digitalWrite(BledPin, HIGH);
    }
    else if (ledcolor == 2) { // GREEN
      digitalWrite(RledPin, HIGH);
      digitalWrite(GledPin, LOW);
      digitalWrite(BledPin, HIGH);
    }
    else if (ledcolor == 3) { // BLUE
      digitalWrite(RledPin, HIGH);
      digitalWrite(GledPin, HIGH);
      digitalWrite(BledPin, LOW);
    }
    else if (ledcolor == 4) { // YELLOW
      digitalWrite(RledPin, LOW);
      digitalWrite(GledPin, LOW);
      digitalWrite(BledPin, HIGH);
    }
    else if (ledcolor == 5) { // PURPLE
      digitalWrite(RledPin, LOW);
      digitalWrite(GledPin, HIGH);
      digitalWrite(BledPin, LOW);
    }
    else if (ledcolor == 6) { // CYAN
      digitalWrite(RledPin, HIGH);
      digitalWrite(GledPin, LOW);
      digitalWrite(BledPin, LOW);
    }
    else if (ledcolor == 7) { // WHITE again
      digitalWrite(RledPin, LOW);
      digitalWrite(GledPin, LOW);
      digitalWrite(BledPin, LOW);
    }
    else if (ledcolor == 8) { // OFF
      ledcolor = 0;
    }

    
  }

