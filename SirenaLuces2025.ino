// NOTA: CÓDIGOS DE ENCENDIDO Y APAGADO ESTÁN AL REVÉS
const int sirena = 11;
const int luz = 12;

// the setup function runs once when you press reset or power the board
void setup() {
  // initialize digital pin LED_BUILTIN as an output. 
  pinMode(luz, OUTPUT);   // pin 11 luz
  pinMode(sirena, OUTPUT);   // pin 12 sirena

}

// the loop function runs over and over again forever
void loop() {

  digitalWrite(sirena, HIGH);  // SIRENA APAGADA
  digitalWrite(luz, LOW);      // LUCES ENCENDIDAS
  
  delay(295000); // ESPERA 4.9 MINUTOS


  digitalWrite(sirena, LOW);  // SIRENA ENCENDIDA
  //digitalWrite(luz, LOW);     // LUCES ENCENDIDAS
  delay(2400);  // ESPERA 2.4 SEGUNDOS

  digitalWrite(sirena, HIGH); // SIRENA APAGADA
  //digitalWrite(luz, LOW);     // LUCES ENCENDIDAS
  //delay(30000); //ANTES FUE ASÍ, ANTES DE PONER LAS CAJITAS
  delay(25 * 60 * 1000);  // ESPERA 25 MINUTOS

}
