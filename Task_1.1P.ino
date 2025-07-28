int led = LED_BUILTIN;  // Built-in LED on Arduino Nano 33 IoT

void setup() {
  pinMode(led, OUTPUT); // Initialize pin as output
}

void loop() {
  blinkMorse("SIDHARTH");
  delay(5000); // Wait 5 seconds before repeating
}

// Convert each letter of the name to Morse code
void blinkMorse(String name) {
  name.toUpperCase();
  for (int i = 0; i < name.length(); i++) {
    char letter = name[i];
    blinkLetter(letter);
    delay(600); // Gap between letters
  }
}

// Morse code for each letter in SIDHARTH
void blinkLetter(char c) {
  switch (c) {
    case 'S': dot(); dot(); dot(); break;         // ...
    case 'I': dot(); dot(); break;                // ..
    case 'D': dash(); dot(); dot(); break;        // -..
    case 'H': dot(); dot(); dot(); dot(); break;  // ....
    case 'A': dot(); dash(); break;               // .-
    case 'R': dot(); dash(); dot(); break;        // .-.
    case 'T': dash(); break;    
    default: break;
  }
}

// DOT: short blink
void dot() {
  digitalWrite(led, HIGH);
  delay(200);
  digitalWrite(led, LOW);
  delay(200);  // Gap between dots/dashes
}

// DASH: long blink
void dash() {
  digitalWrite(led, HIGH);
  delay(600);
  digitalWrite(led, LOW);
  delay(200);  // Gap between dots/dashes
}
