#include<stdio.h>
#include<string.h>
int main()
{
    char name[50];
    int answer,score=0;
    printf("====QUIZ GAME====\n");
    printf("enter your name:");
    scanf("%49s",name);
    printf("\nwelcome %s!\n",name);
    //question 1
    printf("\n1.who developed c language?\n");
    printf("A.James Gosling\n");
    printf("B.Dennis ritchie\n");
    printf("C.Bjarne stroustrup\n");
    printf("D.Guido van rossum\n");
    printf("enter answer(1-4):");
    scanf("%d",&answer);
    if(answer==2)
    score++;
    //question 2
    printf("\n2.which symbol ends a c statement?\n");
    printf("1.:\n2.;\n3.,\n4..\n");
    printf("enter answer(1-4):");
    scanf("%d",&answer);
    if(answer==2)
    score++;
    //question 3
    printf("\n3.which function is used to display output?\n");
    printf("1.scanf()\n2.printf()\n");
    printf("3.main()\n4.return()\n");
    printf("enter answer(1-4):");
    scanf("%d",&answer);
    if(answer==2)
    score++;
    //question 4
    printf("\n4.which header file is used for printf()?\n");
    printf("1.stdio.h\n2.conio.h\n");
    printf("3.math.h\n4.string.h\n");
    printf("enter answer(1-4):");
    scanf("%d",&answer);
    if(answer==1)
    score++;
    //question 5
    printf("\n5.which data type stores integers?\n");
    printf("1.float\n2.char\n");
    printf("3.int\n4.double\n");
    printf("enter answer(1-4):");
    scanf("%d",&answer);
    if(answer==3)
    score++;
    printf("\n====QUIZ RESULT====\n");
    printf("student name:%s\n",name);
    printf("total score:%d/5\n",score);
    if(score>=4)
    printf("grade:A\n");
    else if(score>=3)
    printf("grade:B\n");
    else
    printf("grade:C\n");
    printf("\nthank you for playing!\n");
    return 0;


} 