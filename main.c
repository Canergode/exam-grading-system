#include <stdio.h>
#include <stdlib.h>

struct StudentAnswer
{
    int number;
    char answers[10];
};

struct StudentResult
{
    int number;
    int grade;
};

int main()
{
    struct StudentAnswer students[30];
    struct StudentResult results[30];
    char answerKey[10],newline;
    int i,j;
    int correct,wrong;

    // Get answer key from user
    printf("Enter the answer key:\n");
    for(i=0;i<10;i++)
    {
        scanf("%s",&answerKey[i]);
    }
    printf("Enter student information:\n");

    for(j=0;j<30;j++)
    {
       printf("Student number:\n");
       scanf("%d",&students[j].number);
       correct=wrong=0;
       scanf("%c",&newline);

       // Get and check each answer
       for(i=0;i<10;i++)
       {
           scanf("%s",&students[j].answers[i]);
           if(answerKey[i]==students[j].answers[i])
           {
               correct++;
           }
           else if(students[j].answers[i]!=' ')
           {
               wrong++;
           }
       }
       results[j].number=students[j].number;
       printf("Correct:%d Wrong:%d\n",correct,wrong);
       results[j].grade=correct-(wrong/4);
    }
    // Print all results
    for(j=0;j<30;j++)
    {
        printf("Student number:%d Grade:%d\n",results[j].number,results[j].grade);
    }
    return 0;
}

