int pin=13;
// the setup function runs once when you press reset or power the board
void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(pin, OUTPUT);
  pinMode(12, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {
  digitalWrite(pin, HIGH); 
  digitalWrite(12, LOW);  
  delay(500);                     
  digitalWrite(pin, LOW); 
  digitalWrite(12, HIGH);   
  delay(500);                    
}
