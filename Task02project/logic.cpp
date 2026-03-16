#include "logic.h"

//int is_perfect_number(int number) {
//	if (number % 2 == 1) {
//		return false;
//	}
//	int sum = 1; int n = number / 2;
//
//	for (int div = 2; div <= n; div++)
//	{
//		if (number % div == 0) {
//			sum += div;
//		}
//	}
//
//	return sum == number; 
//}

int is_perfect_number(int number) {
	if (number % 2 == 1) {
		return false;
	}
	int size = 8;
	int perfect_array[]{ 6, 28, 496, 8128, 33550336, 8589869056, 137438691328, 2305843008139952128 };

	for (int i = 0; i < size; i++)
	{
		if (number == perfect_array[i]) {
			return true;
		}
	}
	return false;
}
