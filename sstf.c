#include <stdio.h>
#include <stdlib.h>
void main(){
    int n, i, total=0, head, count=0;
    printf("Enter n: ");
    scanf("%d", &n);
    int req[n], visited[n];
    for(i=0; i<n; i++){
        printf("Enter %d: ", i);
        scanf("%d", &req[i]);
        visited[i]=0;
    }
    printf("Enter Head: ");
    scanf("%d", &head);
    while (count<n){
        int idx = -1, min = 10000;
        for(i=0; i<n; i++){
            if (!visited[i] && abs(head - req[i])<min){
                idx = i;
                min = abs(head-req[i]);
            }
        }
        total += min;
        head = req[idx];
        visited[idx]=1;
        count++;
    }
    printf("%d\n", total);
}
