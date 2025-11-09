#include<stdio.h>
#include<string.h>

struct result
{ int totalmarks;
int rollno;
char name[50];
};
int add(int a , int b, int c, int d, int e){
    return a + b + c + d + e;
}
int main(){

struct result s1;
int maths, science, english, sst, hindi;
int i;
float percentage;

for(i=1;i<=5;i++){
printf("\n----student's details----\n");

printf("\nenter the name of student :");
scanf("%s", s1.name);

printf("enter roll no :");
scanf(" %d", &s1.rollno);

printf("\n----ENTER MARKS----\n");

printf("\nenter the marks of maths :");
scanf(" %d", &maths);
if(maths>100){
    printf("ERROR");
    break;
}

printf("enter the marks of english :");
scanf(" %d", &english);
if(english>100){
    printf("ERROR");
    break;
}

printf("enter the marks of science :");
scanf(" %d", &science);
if(science>100){
    printf("ERROR");
    break;
}

printf("enter the marks of sst :");
scanf(" %d", &sst);
if(sst>100){
    printf("ERROR");
    break;
}

printf("enter the marks of hindi :");
scanf(" %d", &hindi);
if(hindi>100){
    printf("ERROR");
    break;
}

printf("\n--------RESULT--------\n");

s1.totalmarks= add(maths, english, science, sst, hindi);
printf("\ntotal marks : %d\n", s1.totalmarks);

if(s1.totalmarks>=450 ){
    printf("Grade of student: A+\n");
    printf("Result students is pass");
}
else if(s1.totalmarks>=400){
    printf("Grade of student: A\n");
     printf("Result students is pass");
}
else if(s1.totalmarks>=350){
    printf("Grade of student: B+\n");
     printf("Result students is pass");
}
else if(s1.totalmarks>=300){
    printf("Grade of student: B\n");
     printf("Result students is pass");
}
else if(s1.totalmarks>=250){
    printf("Grade of student: C+\n");
     printf("Result students is pass");
}
else if(s1.totalmarks>=200){
    printf("Grade of student: C\n");
     printf("Result students is pass");
}
else{
    printf("Grade of student: F\n");
     printf("Result students is fail");
}
percentage=(s1.totalmarks * 100.0) / 500.0;
printf("\npercentage : %.2f%%\n", percentage);
printf("\n---------------------------------------------\n");
}
    return 0;
}