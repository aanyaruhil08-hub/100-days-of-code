/*Q97: Print the initials of a name.

Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.

*/

#include <stdio.h>

int main()
{
    char name[100];

    fgets(name, sizeof(name), stdin);

    if (name[0] != ' ')
        printf("%c.", name[0]);

    for (int i = 1; name[i] != '\0'; i++)
    {
        if (name[i - 1] == ' ' && name[i] != ' ')
        {
            printf("%c.", name[i]);
        }
    }

    return 0;
}