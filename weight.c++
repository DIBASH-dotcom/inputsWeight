#include<stdio.h>
int main() {
	int age[5];
	float average;
	int i;
	int total=0;
	int minage=99999999;
	int maxage=-9999999;
	
	for(i=0; i<5; i++) {
		printf(" \n Enter the age of a person : %d",i+1);
		scanf("%d",&age[i]);
		
		total += age[i];
		
		if(age[i]<minage) {
			minage= age[i];
		}
		
		if(age[i]>maxage) {
			maxage =age[i];
			
		}
		
			}
			average =total/5.0;
			
			printf("\nLowest age is =%d", minage);
			printf("\nAverage age is =%.2f",average);
			printf("\nHighest age is=%d" , maxage);
			return 0;
}
