#include <stdio.h>
#include <string.h>
#include "contact.h"
int search_name(AddressBook *addressbook)
{
    char str[20];
    int arr[addressbook->contact_count];
    int duplicate_count=0;
    int found = 0, flag;
    int i = 1, count = 0;
    while (i)
    {
        printf("enter the name: ");
        scanf("%[^\n]", str);
        getchar();
        for (int i = 0; i < addressbook->contact_count; i++)
        {
            if ((strcmp(str, addressbook->contact_details[i].Name) == 0))
            {
                found = 1;
                flag = i;
                arr[duplicate_count]=i;
                duplicate_count++;
                count++;
            }
        }

        if (found && count == 1)
        {
            return flag;
        }
         if (count > 1)
        {
            WARNING("multiple contact found, wich contact do you mean?\n");
             printf("------------------------------------------------------------------------------------\n");
        printf("| %-10s | %-20s | %-15s | %-25s |\n",
               "Sl no.","Name", "Phone Number", "Email ID");
        printf("------------------------------------------------------------------------------------\n");

        for (int i = 0; i < count; i++)
        {
            printf("| %-10d | %-20s | %-15s | %-25s |\n",
                i+1,
                   addressbook->contact_details[arr[i]].Name,
                   addressbook->contact_details[arr[i]].Mobile_number,
                   addressbook->contact_details[arr[i]].Mail_ID);
            printf("------------------------------------------------------------------------------------\n");
        }
        f:printf("Enter the sl number: ");
        scanf("%d",&flag);
        
        if(flag<=count&& flag>0)
        {
        return arr[flag-1];
        }
        else if(flag>count)
        {
            ERROR("Invalid sl number!\n");
            goto f;
        }
        else
        {
            return -1;
        }
    }
}
}
int search_mobile(AddressBook *addressbook)
{
    {
        char str[20];
        int found = 0, flag;
        int i = 1;
        while (i)
        {
            printf("enter the mobile number: ");
            scanf("%[^\n]", str);
            getchar();
            for (int i = 0; i < addressbook->contact_count; i++)
            {
                if ((strcmp(str, addressbook->contact_details[i].Mobile_number) == 0))
                {
                    found = 1;
                    flag = i;
                    break;
                }
            }
            if (found)
            {
                return flag;
            }
            else
            {

                return -1;
            }
        }
    }
}
int search_email(AddressBook *addressbook)
{
    char str[20];
    int found, flag;
    printf("enter the email id: ");
    scanf("%[^\n]", str);
    getchar();
    for (int i = 0; i < addressbook->contact_count; i++)
    {
        if ((strcmp(str, addressbook->contact_details[i].Mail_ID) == 0))
        {
            found = 1;
            flag = i;
            break;
        }
    }
    return flag;
}
