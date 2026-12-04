//3/12/2026  17:50

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>



int main () {

    int n,c,f;
    int min, max;

    srand(time(NULL));
    printf("Introdusca el tamamaño del campo\n");
    scanf("%d", &n);

    min = 0;
    max = n-1;
    int EN = min + rand() % (max - min + 1);
    int SA = min + rand() % (max - min + 1);
//la matriz empieza en 0 y termina en n-1
    char dimension[n][n];
     for (f=0; f<n; f++) {
        for (c=0; c<n; c++) {
             dimension[f][c] = '#';
            }
            
        }
    
//int EN = 4;
//int SA = 1;
dimension[SA][max] = 'S';
dimension[EN][min] = 'E';

         if (EN < SA) {             //ME tire un monton con este puto for de mierda, pero que satisfactorio
            for (f=EN-1;f<SA;f++)   //fue dar con la solucion. Start 12:05 End 1:00
            dimension [f][c+1] = ' ';
                for (c=1;c<n-1;c++){
                    dimension [f][c] = ' ';
                }
        }else { for (f=SA-1;f<(EN);f++)
            dimension [f][c+1] = ' ';
            for (c=1;c<n-1;c++){
                    dimension [SA][c] = ' ';
                }
        }   







    for (f=0; f<n; f++) {          //For escribir
    for (c=0; c<n; c++) {    
            printf("%c  ", dimension[f][c]);
            }
            printf("\n");
        
        }

    return 0;
}