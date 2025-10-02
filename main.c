//C program for Exam eligibility
/*
 * Name: Amani Munga Tunje
 * Reg:CT100/G/26225/25
 * Discription: Exam Eligibility
 * Attendance is>=75%, and
 * Average marks are>=40
 * Otherwise, print"Not aligible."
 */
 
//main function
 #include <stdio.h>
//Varible
int main() { 
    float Attendance;
    int Marks;
    
    //prompt uer to enter attwndance
    printf("\nEnter the Attendance:\t");
    scanf("%f",&Attendance);
    
    //prompt user to enter marks
    printf("\nEnter Marks:\t");
    scanf("%d",&Marks);
    
    if(Attendance >=75 && Marks>=40){
        printf("\nExam eligible.");
    }
    else{
        printf("Not eligible.");
    }
    return 0;
}