#include <cs50.h> //Librería de CS50
#include <stdio.h> //Libraría con la función "printf"

int main(void)
{
    string answer = get_string("¿Cuál es tu nombre? "); //Espacio para agregar un input
    printf("Hola, %s\n", answer); // "%s": Marcador de posición, para
                                //unir valores en C. Pone otra cadena de caracteres donde le indiques.
                                //Funciona con cualquier función, separados con comac.
}
