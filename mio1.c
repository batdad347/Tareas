#include <stdio.h>
void saluda()
{

    char nombre[50];
    printf("====================\n¿Cual es tu nombre?\n====================\n");
    scanf("%s", nombre);
    printf("Mucho gusto %s\n\n", nombre);
}

int main()
{
    saluda();
    return 0;
}