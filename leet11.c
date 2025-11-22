#include <stdio.h>
struct info
{
    int age;
    char first_name[20];
    char last_name[20];
    int standard;
};


int main(){
   struct info s1;
   scanf("%d", &s1.age);
   scanf ("%s", s1.first_name);
   scanf ("%s", s1.last_name);
   scanf ("%d", &s1.standard);
   printf("%d %s %s %d", s1.age, s1.first_name,s1.last_name,s1.standard);
   
     
    return 0;
}