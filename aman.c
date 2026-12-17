#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void flag(){
  system("echo berhasil");
  system("/bin/bash");
  return;
}
void input(){
  char input[8];
  fgets(input, sizeof(input), stdin);
  return;
}
int main(){
  printf("Masukkan password: \n");
  input();
  return 0;
}
