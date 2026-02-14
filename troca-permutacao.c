#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIVISOR 10
#define TAMANHO_MENSAGEM_CRIPTOGRAFADA 512
#define TAMANHO_MENSAGEM_ORIGINAL 256
#define TAMANHO_TABELA_ASCII 128

int main()
{

  printf("Criando matrix randomica:");

  // Cria uma matrix com 128 números que representará uma tabela ASC II com valores de caracteres diferentes.
  int matrixRandomica[TAMANHO_TABELA_ASCII];

  for (int i = 0; i < TAMANHO_TABELA_ASCII; i++)
  { // fill matrixRandomica
    matrixRandomica[i] = i;
    printf("%d,", matrixRandomica[i]);
  }
  printf("\n done with population \n");
  printf("here is the final matrixRandomica\n");

  for (int i = 0; i < TAMANHO_TABELA_ASCII; i++)
  { // shuffle matrixRandomica
    int temp = matrixRandomica[i];
    int randomIndex = rand() % TAMANHO_TABELA_ASCII;

    matrixRandomica[i] = matrixRandomica[randomIndex];
    matrixRandomica[randomIndex] = temp;
  }

  for (int i = 0; i < TAMANHO_TABELA_ASCII; i++)
  {
    printf("%d,", matrixRandomica[i]);
  }
  printf("\n");

  int posicoesMensagemOriginal[DIVISOR];
  int posicoesMensagemCriptografada[DIVISOR];

  for (int x = 0; x < DIVISOR; x++)
  {
    posicoesMensagemOriginal[x] = TAMANHO_MENSAGEM_ORIGINAL / DIVISOR * x;
  }
  printf("\nPosicoes mensagem original: ");
  for (int x = 0; x < DIVISOR; x++)
  {
    printf("%d - ", posicoesMensagemOriginal[x]);
  }

  for (int x = 0; x < DIVISOR; x++)
  {
    posicoesMensagemCriptografada[x] = TAMANHO_MENSAGEM_CRIPTOGRAFADA / DIVISOR * x;
  }
  printf("\nPosicoes mensagem Criptografada: ");

  for (int x = 0; x < DIVISOR; x++)
  {
    printf("%d - ", posicoesMensagemCriptografada[x]);
  }

  printf("\n");

  char mensagemOriginal[TAMANHO_MENSAGEM_ORIGINAL]; // Buffer to store the input
  char mensagemCriptografada[TAMANHO_MENSAGEM_CRIPTOGRAFADA];
  printf("Mensagem original não criptografada: ");

  // Read a line from standard input
  if (fgets(mensagemOriginal, sizeof(mensagemOriginal), stdin) != NULL)
  {
    printf("Você digitou: %s", mensagemOriginal);
  }
  else
  {
    printf("Error reading input.\n");
  }

  int x = 0;
  int y = 1;
  int w = 0;
  int z = 0;

  printf("\nA mensagem será criptografada: \n");

  while (y < DIVISOR)
  {

    while (x < posicoesMensagemOriginal[y])
    {
      int posicao = mensagemOriginal[x];
      mensagemCriptografada[x + z] = matrixRandomica[posicao];
      x++;
    }

    while (x + z < posicoesMensagemCriptografada[y])
    {
      mensagemCriptografada[x + z] = rand() % 128;
      z++;
    }

    y++;

    if (y == DIVISOR)
    {
      while (x < TAMANHO_MENSAGEM_ORIGINAL)
      {
        int posicao = mensagemOriginal[x];
        mensagemCriptografada[x + z] = matrixRandomica[posicao];
        x++;
      }

      while (x + z < TAMANHO_MENSAGEM_CRIPTOGRAFADA)
      {
        mensagemCriptografada[x + z] = rand() % 128;
        z++;
      }
    }
  }

  printf("\nMensagem criptgrafada:\n");

  for (x = 0; x < TAMANHO_MENSAGEM_CRIPTOGRAFADA; x++)
  {
    printf("%c", mensagemCriptografada[x]);
  }

  printf("\nA mensagem agora sera descriptografada\n");

  char mensagemDescriptografada[TAMANHO_MENSAGEM_ORIGINAL];

  x = 0;
  y = 0;
  z = 0;

  // Agora a mensagem será discriptografada
  while (x < DIVISOR && y < TAMANHO_MENSAGEM_CRIPTOGRAFADA)
  {

    char charToFind = mensagemCriptografada[y];
    int foundIndex = -1; // Initialize to -1 to indicate not found

    for (int i = 0; i < sizeof(matrixRandomica) / sizeof(matrixRandomica[0]); i++)
    {
      if (matrixRandomica[i] == charToFind)
      {
        foundIndex = i;
        break; // Exit loop once found
      }
    }

    mensagemDescriptografada[z] = foundIndex;
    y++;
    z++;

    if (x < (DIVISOR - 1) && z == posicoesMensagemOriginal[x + 1])
    {
      x++;
      y = posicoesMensagemCriptografada[x];
    }
  }

  while (z < TAMANHO_MENSAGEM_ORIGINAL)
  {

    char charToFind = mensagemCriptografada[y];
    int foundIndex = -1; // Initialize to -1 to indicate not found

    for (int i = 0; i < sizeof(matrixRandomica) / sizeof(matrixRandomica[0]); i++)
    {
      if (matrixRandomica[i] == charToFind)
      {
        foundIndex = i;
        break; // Exit loop once found
      }
    }

    mensagemDescriptografada[z] = foundIndex;
    y++;
    z++;
  }

  printf("Mensagem Descriptografada: %s", mensagemDescriptografada);

  printf("\nFim do programa\n");

  return 0;
}