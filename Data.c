
#include<stdio.h>
#include<string.h>
#define MAX 2
//Defining a Structure
struct student/* Observe the format of the STRUCTURE, 
how all different datatype variables declared in the name of struct function.*/
{
char name [20];
int roll_no;
float marks;
};

int main()
{/*An array of structure arr_student is created to store details of students. 
The details are inputed from the user and then printed out.*/
struct student arr_student [MAX]; //initializing array of structure
int i;
for (i=0; i<MAX; i++)
{
printf("Enter details of student %d\n", i+1);
printf("Enter Name: ");
scanf("%s", arr_student[i].name);
printf("Enter Roll  No: ");
scanf("%d", &arr_student[i].roll_no);
printf("Enter Marks: ");
scanf("%f", &arr_student[i].marks);
printf("\n");
}
printf("\n");
printf("Name\t Roll_NO\t Marks\n");
for (i=0; i<MAX; i++)
{
printf("%s\t %d\t %.2f\n", arr_student[i].name, arr_student[i].roll_no, arr_student[i].marks);
}
return 0;
}
