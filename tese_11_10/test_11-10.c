#define _CRT_SECURE_NO_WARNING
#include <stdio.h>
//#include <cstdlib>
#pragma warning(disable : 4996)
#include <stdlib.h>
#include <time.h>


 void menu()
{
	printf("********************\n");
	printf("*****  1.play  *****\n");
	printf("*****  0.exit  *****\n");
	printf("********************\n");
}
//int main()
//{
//	int input = 0;
//	do
//	{
//		menu();
//		printf("请选择:>");
//		scanf("%d", &input);
//		switch (input) 
//		{
//		case 1:
//			printf("猜数字\n");
//			break;
//		case 0:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("输入错误，请再次输入\n");
//			break;
//		}
//	} while (input);
//	return 0;
//}
//
//






 void game()
{
	RAND_MAX;
	int guess = 0;
	int ret = rand() % 100 + 1;
	while (1)
	{
		printf("请猜数:>");
		scanf("%d", &guess);
		if (guess < ret)
		{
			printf("猜小了\n");
		}
		else if (guess > ret)
		{
			printf("猜大了\n");
		}
		else
		{
			printf("恭喜你，猜对了\n");
			break;
		}
	}
}
int main()
{
	
	int input = 0;
	
	srand((unsigned int)time(NULL));
	do
	{
		menu();
		printf("请选择:>");
		scanf("%d", &input);
		switch(input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏\n");
				break;
		default:
			printf("选择错误，请再次选择\n");
			break;
		}
	} while (input);
	
	return 0;
}