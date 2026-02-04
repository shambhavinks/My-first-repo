#include<stdio.h>
int main(){

    char name;
    printf("Enter your name:");
    scanf("%c", & name);
    
    //SUM OF MARKS//
    int AP,AM,AC,ES,MP,EG,HVE,PHP,CHP,ESP;
    printf("Enter your Applied Physics marks:");
    scanf("%d \n", & AP);
     printf("Enter your Applied Mathematics marks:");
    scanf("%d \n", & AM);
     printf("Enter your Applied Chemistry marks:");
    scanf("%d \n", & AC);
     printf("Enter your Electrical Science marks:");
    scanf("%d \n", & ES);
     printf("Enter your Manufacturing Process marks:");
    scanf("%d \n", & MP);
     printf("Enter your Human Values marks:");
    scanf("%d \n", & HVE);
     printf("Enter your Physics Lab marks:");
    scanf("%d \n", & PHP);
     printf("Enter your Chemistry Lab marks:");
    scanf("%d \n", & CHP);
     printf("Enter your Engineering Graphics marks:");
    scanf("%d \n", & EG);
     printf("Enter your  Electrical Scoence Lab marks:");
    scanf("%d \n", & ESP);

    int sum;
    sum=AP+AM+AC+ES+HVE+MP+PHP+CHP+EG+ESP;
    printf("The sum is %d", sum);


    
    

    return 0;
}