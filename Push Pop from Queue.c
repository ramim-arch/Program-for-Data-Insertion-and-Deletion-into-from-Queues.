#include<stdio.h>
int main()
{
    int q[100],f=0,r=-1,ch,v,i;
    while(1)
    {
        printf("\n1. INSERT\n2. DELETE\n3. DISPLAY\n4. EXIT\n");
        printf("Enter choice: ");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:
                if(r==99)
                    printf("Queue is full!");
                else
                {
                    printf("Enter value: ");
                    scanf("%d",&v);
                    q[++r]=v;
                    printf("Value inserted successfully!");
                }
                break;
            case 2:
                if(f>r)
                    printf("Queue is empty!");
                else
                {
                    printf("Deleted value: %d",q[f++]);
                    if(f>r)
                        f=0,r=-1;
                }
                break;
            case 3:
                if(f>r)
                    printf("Queue is empty!");
                else
                {
                    printf("Queue elements:\n");
                    for(i=f;i<=r;i++)
                        printf("%d ",q[i]);
                }
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice!");
        }
    }
}
