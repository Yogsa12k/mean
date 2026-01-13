#include<stdio.h>
// Arithmetic Mean 

void grouped(){
	int len;
	printf("Enter length\n");
	scanf("%d", &len);
	
	int x[len];
	int f[len];
	
	printf("enter x \n");
	int i;
	for( i = 0; i<len; i++){
		scanf("%d",&x[i]);
	}	
	
	printf("enter frequency\n");
	for(i = 0; i<len; i++){
		scanf("%d",&f[i]);
	}
	
	int sumoffi = 0;
	for(i = 0; i<len; i++){
		sumoffi = sumoffi + f[i];
	}

	
	int fixi[len];	
	
	for(i = 0; i<len; i++)
	{
		fixi[i] = f[i] * x[i];
	}
	
	float sumoffixi = 0;
	for(i = 0; i<len; i++){
		sumoffixi += fixi[i];
	}

	printf("Sum of fixi is = %.2f\n",sumoffixi);
	
	float res = sumoffixi / sumoffi;
	printf("the mean is %.1f",res);
}

void ungrouped(){
	int len;
	printf("enter the length \n");
	scanf("%d",&len);

	int numbers[len];
	printf("enter %d elements\n",len);

	for(int i = 0 ; i<len; i++){
		scanf("%d",&numbers[i]);
	}

	float sum = 0;
	for(int i = 0; i<len; i++){
		sum += numbers[i];
	}
	printf("the sum of all elements is %.1f \n",sum);
	printf("Mean = Sumoffixi / number of elements\n");
	float res = sum / len;
	printf("MEAN = %.1f",res);

}

void asumemean(){
	int len;

	printf("enter the length\n");
	scanf("%d",&len);

	
	//taking class interval from user
    int class[len*2];
	printf("enter class of %d length\n",len);
	for(int i = 0; i<len*2; i++){
		scanf("%d",&class[i]);
	}
	
	// taking frequency from user
	int frequency[len];
	printf("enter frequency\n");
	for(int i = 0; i<len; i++){
		scanf("%d",&frequency[i]);
	}
	
	// Doing sum of frequency
    float sumoffre = 0;
	for(int i = 0; i<len; i++){
		sumoffre += frequency[i];
	}
	
	//giving values to xi
	int x[len];
    int classsize = class[1] - class[0];
    int formula =  (class[0] + class[1]) / 2;
	for(int i = 0; i<len; i++){
		x[i] = formula;
        formula = formula + classsize;
	}
	
	// we assume the middle value of xi
	int A;
	int mid = len/2;
	A = x[mid];
	
	// giving values to di
	int d[len];
	for(int i = 0; i<len; i++){
		d[i] = x[i] - A;
	}

   // doing fi * di
	int fidi[len];
	for(int i = 0; i<len; i++){
		fidi[i] = frequency[i] * d[i];
	}
	
	int sumoffidi = 0;
	for(int i = 0; i<len; i++){
		sumoffidi += fidi[i];
	}

	float res = A + (sumoffidi / sumoffre);
	printf(" the mean is = %.2f",res);

}

void stepdeviation()
{
	int len;

	printf("enter the length\n");
	scanf("%d",&len);

	
	//taking class interval from user
    int class[len*2];
	printf("enter class of %d length\n",len);
	for(int i = 0; i<len*2; i++){
		scanf("%d",&class[i]);
	}
	
	// taking frequency from user
	int frequency[len];
	printf("enter frequency\n");
	for(int i = 0; i<len; i++){
		scanf("%d",&frequency[i]);
	}

	// Doing sum of frequency
    float sumoffre = 0;
	for(int i = 0; i<len; i++){
		sumoffre += frequency[i];
	}

	printf("the sum of frequency is = %.0f\n",sumoffre);
	
	//giving values to xi
	int x[len];
    int classsize = class[1] - class[0];
    int formula =  (class[0] + class[1]) / 2;
	for(int i = 0; i<len; i++){
		x[i] = formula;
        formula = formula + classsize;
	}
	
	// we assume the middle value of xi
	int A;
	int mid = len/2;
	A = x[mid];

	printf("The assumed value A = %d\n",A);

	// giving values to di
	int d[len];
	for(int i = 0; i<len; i++){
		d[i] = x[i] - A;
	}

    //giving values to ui
    int u[len];
    for(int i = 0; i<len; i++){
        u[i] = d[i] / classsize;
    }

    //doing fiui
    int fiui[len];
    for(int i = 0; i<len; i++)
    {
        fiui[i] = frequency[i] * u[i];
    }

    //doing sum of fiui
    int sumoffiui = 0;
    for(int i = 0; i<len; i++)
    {
        sumoffiui += fiui[i];
    }
	printf("the sum of fi*ui is = %d\n", sumoffiui);
    float result;
    result = A + ((sumoffiui / sumoffre) * classsize);
    printf("The Mean is = %.2f",result);
}


int main(){
	int choice;
	printf("Enter Your Choice\n");
	printf("1 For Mean of ungrouped data\n");
	printf("2 For Mean of grouped data\n");
	printf("3 For Solve Mean with AssumedMean Method\n");
	printf("4 For Solve Mean with stepdeviation\n");

	scanf("%d",&choice);
	switch(choice){
		case 1: ungrouped();
				break;
		case 2: grouped();
				break;
		case 3: asumemean();
				break;
		case 4: stepdeviation();
				break;
        default: printf("please choose correct number");
	}

}
