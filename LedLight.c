#include <stdio.h>
#include <stdint.h>

void main(void)
{
   uint8_t a=10;
   uint8_t *ptr = &a;
   uint8_t **ptr2;
   //ptr = &a;
   ptr2 = &ptr;
   //int c=++a; 
   printf("Value of a=%d\n",a);
   printf("Adress of ptr=%d\n",ptr);
   //printf("Value of c=%d\n",c);
   printf("Adress of ptr2=%d\n",ptr2);
   printf("test\n");
}