// Test each gate individually
void setup() {
  pinMode(2, OUTPUT); // A
  pinMode(3, OUTPUT); // B
  pinMode(4, INPUT);  // Sum (XOR output)
  pinMode(5, INPUT); 
  pinMode(6, INPUT);// Carry (AND output)
  Serial.begin(9600);
  Serial.println("Testing Half Adder");
  Serial.println("A B | xor and or");
  Serial.println("--------------");
}

void loop() {
  // Test all 4 combinations
  for (int a = 0; a <= 1; a++) {
    for (int b = 0; b <= 1; b++) {
      digitalWrite(2, a);
      digitalWrite(3, b);
      delay(50);
      
      int sum = digitalRead(4);
      int carry = digitalRead(5);
      int vor=digitalRead(6);
      
      Serial.print(a);
      Serial.print(" ");
      Serial.print(b);
      Serial.print(" | ");
      Serial.print(sum);
      Serial.print("  ");
      Serial.print(carry);
      Serial.print("  ");
      Serial.print(vor);
      Serial.println("");

      
      delay(1000);
    }
  }
  Serial.println("--------------");
  delay(3000);
}