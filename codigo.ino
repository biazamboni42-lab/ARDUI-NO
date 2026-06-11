// Importando a biblioteca do ServoMotor
#include <Servo.h>

// Instanciando um objeto chamado Servo
Servo servo;

//Crio uma função que inicializa os pinos e componentes
void setup () {
  Serial.begin(9600); //Vel. de comunicação
  servo.attach(3); //Pino onde ligamos o sinal do ServoMotor.
}

//Crio uma função que se repete infinitamente
void loop () {
  for (int posicao = 0; posicao <= 180 ; posicao ++) {
    servo.write(posicao);
    Serial.println(posicao);
    delay(50);
   
  }
   for (int posicaoB = 180; posicaoB >= 0 ; posicaoB --) {
    servo.write(posicaoB);
    Serial.println(posicaoB);
    delay(50);
  }
}