#include <stdio.h>
int main(){
    int n,i;
    float weight, height, bmi;
    printf("Enter the number of people: ");
    scanf("%d",&n);
    for (i =1;i<=n;i++){
    printf("Enter weight (in kg):");
    scanf("%f",&weight);
    printf("Enter height(in meters):");
    scanf("%f", &height);
    // Calculate BMI
    bmi = weight/(height*height);
    // Classify BMI
    printf("BMI =%.2f->",bmi);
    if (bmi<18.5)
    printf("Underweight\n");
    else if (bmi<24.9)
    printf("Normal weight\n");
    else if (bmi<29.9)
    printf("Overweight\n");
    else
    printf("Obese\n");
    }
    return 0;
}
