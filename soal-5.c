#include <stdio.h>

void rekursif(char nama[], int index)
{
  if (index > 0)
  {
    rekursif(nama, index - 1);
  }
  printf("%c\n", nama[index]);
}

int main()
{
  char nama[] = "Putra";
  int panjangarray = sizeof(nama) / sizeof(nama[0]);
  int indexTerakhir = panjangarray - 1;
  rekursif(nama, indexTerakhir);
  return 0;
}

/*
rekursif("Aditya", 6) print nama[6]; i
  rekursif("Aditya", 5) print nama[5]; a
    rekursif("Aditya", 4) print nama[4]; y
      rekursif("Aditya", 3) print nama[3]; t
        rekursif("Aditya", 2) print nama[2]; i
          rekursif("Aditya", 1) print nama[1]; d
            rekursif("Aditya", 0); print nama[0]; A
*/