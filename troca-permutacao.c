#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIVISOR 4
#define TAMANHO_MENSAGEM_CRIPTOGRAFADA 64
#define TAMANHO_MENSAGEM_ORIGINAL 16

int matrixRandomicaDeCaracteres ();
int dividirMensagem();
int mensagemFinal();


int main() {
  //matrixRandomicaDeCaracteres();
  printf("Chamando o Dividir Mensagem\n");
  //char mensagemCriptografada[TAMANHO_MENSAGEM_CRIPTOGRAFADA];
  //dividirMensagem(); 




//Cria uma matrix com 256 números que representará uma tabela ASC II com valores de caracteres diferentes.
//int matrixRandomicaDeCaracteres (){
  int matrixRandomica[TAMANHO_MENSAGEM_ORIGINAL];

  for (int i = 0; i < TAMANHO_MENSAGEM_ORIGINAL; i++) {     // fill matrixRandomica
    matrixRandomica[i] = i;
            printf("%d,", matrixRandomica[i]);
        }
        printf("\n done with population \n");
        printf("here is the final matrixRandomica\n");

  for (int i = 0; i < TAMANHO_MENSAGEM_ORIGINAL; i++) {    // shuffle matrixRandomica
            int temp = matrixRandomica[i];
            int randomIndex = rand() % TAMANHO_MENSAGEM_ORIGINAL;

            matrixRandomica[i]           = matrixRandomica[randomIndex];
            matrixRandomica[randomIndex] = temp;
        }


  for (int i = 0; i < TAMANHO_MENSAGEM_ORIGINAL; i++) {    // print matrixRandomica
            printf("%d,",matrixRandomica[i]);
        }
        printf("\n");

//  return 0;
//}


//int dividirMensagem(){
  int posicoesMensagemOriginal[DIVISOR];
  int posicoesMensagemCriptografada[DIVISOR];

  // Cria
  for(int x = 0; x < DIVISOR ; x++){
    posicoesMensagemOriginal[x] = TAMANHO_MENSAGEM_ORIGINAL/DIVISOR * x;
  }
  for(int x = 0; x < DIVISOR ; x++){
    printf("%d - ", posicoesMensagemOriginal[x]);
  }
  
  for(int x = 0; x < DIVISOR ; x++){
    posicoesMensagemCriptografada[x] = TAMANHO_MENSAGEM_CRIPTOGRAFADA/DIVISOR * x;
  }
  for(int x = 0; x < DIVISOR ; x++){
    printf("%d - ", posicoesMensagemCriptografada[x]);
  }

  printf("\n");

  char mensagemOriginal[TAMANHO_MENSAGEM_ORIGINAL]; // Buffer to store the input
  char mensagemCriptografada[TAMANHO_MENSAGEM_CRIPTOGRAFADA];
    printf("Mensagem original não criptografada: ");

    // Read a line from standard input
    if (fgets(mensagemOriginal, sizeof(mensagemOriginal), stdin) != NULL) {
        printf("Você digitou: %s", mensagemOriginal);
    } else {
        printf("Error reading input.\n");
    }

  int x = 0;
  int y = 1;
  int w = 0;
  int z = 0;

while (y < DIVISOR) {

    while(x < posicoesMensagemOriginal[y] ){
    //printf("X=%d\nY=%d\n",x,y);
    int posicao = mensagemOriginal[x];
    mensagemCriptografada[x] = matrixRandomica[posicao];
    printf("%c - ", mensagemCriptografada[x]);
    x++;
  }
    printf("Fim do while x\n");

    while(x + z < posicoesMensagemCriptografada[y]){
    //printf("X=%d\nY=%d\nZ=%d\n",x,y,z);
    mensagemCriptografada[x + z] = 'A';
    printf("%c - ", mensagemCriptografada[x + z]);
    z++;
  }

    printf("Fim do while x + z\n");
  y++;

  if (y == DIVISOR) {
    while(x < TAMANHO_MENSAGEM_ORIGINAL) {
      //printf("X=%d\nY=%d\n",x,y);
      int posicao = mensagemOriginal[x];
      mensagemCriptografada[x] = matrixRandomica[posicao];
      //mensagemCriptografada[x] = mensagemOriginal[x];;
      printf("%c - ", mensagemCriptografada[x]);

      x++;
    }

        printf("Fim do while x interno\n");


    while(x + z < TAMANHO_MENSAGEM_CRIPTOGRAFADA ){
    //printf("X=%d\nY=%d\nZ=%d\n",x,y,z);
    mensagemCriptografada[x + z] = 'B';
    printf("%c - ", mensagemCriptografada[x + z]);
    
    z++;
  }

          printf("Fim do while y interno\n");

        
  mensagemCriptografada[TAMANHO_MENSAGEM_CRIPTOGRAFADA -1 ] = 0;
}

}
  for(x = 0; x < TAMANHO_MENSAGEM_CRIPTOGRAFADA; x++ ){
  printf("%c - ", mensagemCriptografada[x]);
  }

printf("A mensagem agora sera descriptografada\n");

char mensagemDescriptografada[TAMANHO_MENSAGEM_ORIGINAL];
y = 1;
x = 0;
z = 0
// Agora a mensagem será discriptografada
  whie( x < posicoesMensagemOriginal[y] ){

  char charToFind = mensagemCriptografada[x];
  int foundIndex = -1; // Initialize to -1 to indicate not found

    for (int i = 0; i < sizeof(myArray) / sizeof(myArray[0]); i++) {
      if (myArray[i] == charToFind) {
          foundIndex = i;
          break; // Exit loop once found
      }
    }
    mensagemDescriptografada[x] = i;
    x++
    if (x == posicoesMensagemOriginal[y]){
      y ++;
    }

  }
/*
  char charToFind = mensagemCriptografada;
  mensagemDescriptografada[x] = 
}
*/
  
  return 0;
}