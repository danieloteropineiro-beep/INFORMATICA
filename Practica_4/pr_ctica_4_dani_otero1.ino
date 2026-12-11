/*
  Autor: Daniel Otero Piñeiro
  Data: Decembro 2026
*/

#define LED   7
#define nLEDs 6
//SE DEFINEN EL LED QUE COMENZARA LA SECUENCIA Y EL NUMERO DE LEDS

int tempo = 500; 
String orde = "";

void setup() {
  for(int i = LED; i <= LED + nLEDs; i++) {
    pinMode(i, OUTPUT);
  }
  Serial.begin(9600);
}

void loop() {
  if(Serial.available()) {
    orde = Serial.readString(); 
  }
  if(orde == "ON") {
    Serial.println("Encendendo luces");
    encenderLucesNadal();
  }
  if(orde =="OFF"){
    Serial.println("Apagando luces");
  }
}

void encenderLucesNadal() {
  int j = LED + nLEDs; 
  while(j > LED) {	//encendemos pares
    if(j % 2 == 0) {
      digitalWrite(j, HIGH);
      delay(tempo);  
    }
    j--; 
  }
  int k = LED; 
  while(k <= LED + nLEDs) {
    if(k % 2 == 1) {		//encendemos impares
      digitalWrite(k, HIGH);
      delay(tempo);
    }
    k++; 
  }
  
  int l = LED + nLEDs; 
    while(l >= LED) {
      digitalWrite(l, LOW);		//apagamos en orden descendente
      delay(tempo);
      l--; 
    }
  
}





