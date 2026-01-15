/* this program converts int to binary upto value 255, and then divide them into high
and low nibbles, the values are shown in binary and decimal for nibbles.*/

/* worked on 14-Jan-2026 */

#include<stdio.h>
#include<math.h>
int main()
{
	short number = 0;
	short remainder = 0;
	short resultDivision = 0;
	int counter = 0;
	short n0 = 0;
	short n1 = 0;
	short n2 = 0;
	short n3 = 0;
	short n4 = 0;
	short n5 = 0;
	short n6 = 0;
	short n7 = 0;

	puts("please enter your number to convert it into binary");
	scanf_s("%hd", &number);
	printf("size of short int is %lld\n", sizeof(short));
	do
	{
		counter++;
		resultDivision = number / 2;
		remainder = number % 2;
		
		// printf("%hd divided by 2 is %hd\n", number, resultDivision);
		printf("remainder is-------------- %hd\n",remainder);
		number = resultDivision;
		if (counter == 1)
			n0 = remainder;
		else if (counter == 2)
			n1 = remainder;
		else if (counter == 3)
			n2 = remainder;
		else if (counter == 4)
			n3 = remainder;
		else if (counter == 5)
			n4 = remainder;
		else if (counter == 6)
			n5 = remainder;
		else if (counter == 7)
			n6 = remainder;
	} while (resultDivision != 1);

	printf("most significant bit is ---%hd\n", resultDivision);

	printf("counter is set to %d\n", counter);
	if (counter == 7)
		n7 = resultDivision;
	if (counter == 6)
		n6 = resultDivision;
	if (counter == 5)
		n5 = resultDivision;
	if (counter == 4)
		n4 = resultDivision;
	if (counter == 3)
		n3 = resultDivision;
	if (counter == 2)
		n2 = resultDivision;
	if (counter == 1)
		n1 = resultDivision;

	printf("High & Low nibbles are %d%d%d%d & %d%d%d%d\n", n7, n6, n5, n4, n3, n2, n1, n0);
	for (int i = 0; i <= 7; i++)
	{
		int val = 0;
		

		val = pow(2, i);
		// printf("when 2 power %d is %d\n", i, val);
	}

	int valueH = 0;
	int valueL = 0;
	valueH = (n7 * 8) + (n6 * 4) + (n5 * 2) + (n4 * 1);
	valueL = (n3 * 8) + (n2 * 4) + (n1 * 2) + (n0 * 1);
	printf("%d & %d\n", valueH, valueL);
	
	return 0;

}