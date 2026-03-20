#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include "arraylist.h"
#include "stack.h"

//#include "exercises.h"

//Funciones auxiliares que puedes utilizar para debuggear tus ejercicios
//NO MODIFICAR
void imprime_lista(List *L) {
   int *dato;
   dato = (int*)first(L);
   printf("[");
   while(dato != NULL) {
      printf("%d ", *dato);
      dato = (int*)next(L);
   }
   printf("]\n");

}

//Ojo que la pila se vacía al imprimir y se imprime en orden inverso
//NO MODIFICAR
void imprime_y_vacia_pila(Stack *P) {
   void *dato;
   printf("[");
   while((dato = pop(P)) != NULL) {
      printf("%d ", *(int*)dato);
   }
   printf("]\n");
}

/* 
Ejercicio 1.
Crea una Lista y agrega punteros a elementos del 1 al 10.
Recuerda que la lista almacena punteros, por lo que
debes reservar memoria para cada elemento que agregues.
Al finalizar retorna la lista creada.
*/

List* crea_lista() {
   List* L = create_list();
   int* num; 
   for (int i = 1 ; i < 11 ; i++){
      num = (int*) malloc(sizeof(int));
      *num = i;
      pushBack(L, num);
   }
   return L;
}

/*
Ejercicio 2.
Crea una función que reciba una lista de enteros (int*) y 
retorne la suma de sus elementos.
*/
int sumaLista(List *L) {
   int suma = 0;
   int* num = first(L);
   while (num != NULL){
      suma += *num;
      num = next(L);
   }
   return suma;
}

/*
Ejercicio 3.
Crea una función que reciba una lista de punteros a int (int*) y
un entero elem. La función debe eliminar todos los elementos 
de la lista que sean iguales a elem.
Asume que popCurrent luego de eliminar un elemento se
posiciona en el elemento anterior.
*/

void eliminaElementos(List*L, int elem){
   int* i = first(L);
   while (i != NULL){
      if (*i == elem){
         popCurrent(L);
      }
      i = next(L);
   }
}

/*
Ejercicio 4.
La función copia los punteros de la pila P1 en la pila P2.
El orden de ambas pilas se debe mantener.
Puedes usar una pila auxiliar.
*/

void copia_pila(Stack* P1, Stack* P2) {
   Stack* aux = create_stack();
   //copiar P1 en aux
   while (top(P1) != NULL){
      push(aux, top(P1));
      pop(P1);
   }
   //copiar elementos de aux en P1 y P2 
   while (top(aux) != NULL){
      push(P1, top(aux));
      push(P2, top(aux));
      pop(aux);
   }
}

/*
Ejercicio 5.
La función verifica si la cadena de entrada tiene sus 
paraéntesis balanceados. Retorna 1 si están balanceados,
0 en caso contrario.
*/

int parentesisBalanceados(char *cadena) {
   Stack* apertura = create_stack();
   
   int i = 0;
   char* cad ;
   
   while (cadena[i] != '\0'){
      //printf("cadena : \n");
      //printf(" %c \n", cadena[i]); //test : lo lee bien
      cad = (char*) malloc(sizeof(char));
      *cad = cadena[i];
      
      if (cadena[i] == '(' || cadena[i] == '{' || cadena[i] == '['){
         //printf("abre cadena[i] = %c\n", cadena[i]);
         //cad = (char*) malloc(sizeof(char));
         //*cad = cadena[i];
         //printf("abre cad = %c\n", *cad);
         push(apertura, cad);
      } //funciona

      else if (cadena[i] == ')'){
         if ( *( (char*)top(apertura) ) != '(') return 0;
         pop(apertura);
      }
      else if (cadena[i] == '}'){
         if ( *( (char*)top(apertura) ) != '{') return 0;
         pop(apertura);
      }
      else if (cadena[i] == ']'){
         if ( *( (char*)top(apertura) ) != '[') return 0;
         pop(apertura);
      }
      
      /*else if (cadena[i] == ')' || cadena[i] == '}' || cadena[i] == ']'){ //hay que comparar ( con ), { con }, [ con ]
         if (top(apertura) == NULL) return 0; //pila vacía
         printf("cierre cadena[i] = %c\n", cadena[i]);
         printf("top pila = %c", *( (char*)top(apertura) ) );
         //&cadena[i] == (char*)top(apertura)
         if ( *cad == *( (char*)top(apertura) ) ){
            printf("borra cadena[i] = %c\n", cadena[i]);
            pop(apertura);
         }
         else return 0;
      }*/
      
      i++;
   }
   if (top(apertura) == NULL) return 1;
   return 0;
}
