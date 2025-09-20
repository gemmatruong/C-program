#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

int main()
{
	printf("Hi there! This is a start of learning C language!\n");

	// First feature: calculate two integer numbers entered by the user
	bool cont = true;
	srand(time(NULL));
	while (cont)
	{
		int num1, num2;
		int cal_signs[4] = { '+', '-', '*', '/' };
		int n = sizeof(cal_signs) / sizeof(cal_signs[0]);


		printf("Let's start our calculation features: \n");

		while (true){
			printf("Enter two numbers: ");
			if (scanf_s("%d %d", &num1, &num2) != 2) {
				printf("Error: Invalid Input.\n\n");
				while (getchar() != '\n');
			}
			else
				break;
		}

		int random_index = rand() % n;

		if ((cal_signs[random_index] == '/') && (num2 == 0)) {
			printf("Error: Cannot divide 0!");
			return 1;
		}
		else
		{
			int result;

			if (cal_signs[random_index] == '+')
			{
				result = num1 + num2;
			}
			else if (cal_signs[random_index] == '-')
			{
				result = num1 - num2;
			}
			else if (cal_signs[random_index] == '*')
			{
				result = num1 * num2;
			}
			else
			{
				result = num1 / num2;
			}

			printf("%d %c %d = %d", num1, cal_signs[random_index], num2, result);
			printf("\n\n");
		}
		char choice;
		while (true) {
			printf("Do you want to continue (Y-yes / N-no)? ");

			if (scanf_s(" %c", &choice, 1) != 1) {   // space before %c skips whitespace
				printf("Error: Invalid input!\n");
				while (getchar() != '\n'); // clear buffer
				continue;
			}

			if (choice == 'y' || choice == 'Y' || choice == 'n' || choice == 'N') {
				break; // valid input
			}
			else {
				printf("Error: Must be 'y' or 'n' only!\n");
			}
		}
		if (choice == 'n' || choice == 'N')
		{
			cont = false;
		}
	}

	return 0;
}
