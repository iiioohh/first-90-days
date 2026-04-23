#include <stdio.h>
#include <ctype.h>
#include <string.h>
//int main()
//{
//	/*char arr[] =  "A, B, C, D, F, G, r, t, y, u, i";
//	int  ret = islower("arr[]");
//	printf("%d\n", ret);*/
//
//	/*char arr = 'a';
//	    int ret =  islower(arr);
//		printf("%d\n", ret);
//		*/
//	char arr[] = "a,e,r,t,y,f,A,C,G";
//	int i = 0;
//	for (i = 0;i < 18;i++)
//	{
//	  char a =	arr[i];
//	  int ret = tolower(a);
//	  printf("%c", ret);
//	} 
//
//		
//
//
//
//	return 0;
//
//}
//int main()
//{
//    char arr[] = "avcdtf";
//    size_t a  = strlen(arr);
//    printf("%d\n", a);
//    return 0;
//    }
//      int   my_strlen(  char*start )
//{      
//	
//	 int count = 0;
//	while (*start != '\0')
//	{
//		start++;
//		count++;
//		
//
//	}
//	return count;
//	} 
         
//int my_strlen(char* str)
//{     
//	int i = 0;
//	while (*str != '\0')
//	{
//		str++;
//		i++;
//    	}
//	return i;
//}
//int  my_strlen(char* str)
//{
//	if (*str != '\0')
//		return  1 + my_strlen(str + 1);
//	else
//		return 0;
//
//}
int main()
{
	char arr[] = "abcdefg";
	
	int ret = my_strlen(arr);
	printf("%d\n", ret);



		return 0;
 }