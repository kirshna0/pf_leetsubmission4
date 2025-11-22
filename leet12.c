#include <stdio.h>

 struct volume {
    int height;
    int width;
    int length;

 };
int main(){
    int no_of_boxes;
    struct volume v1[100];
    scanf ("%d", &no_of_boxes);
    for (int i = 0; i<no_of_boxes; i++){
        scanf ("%d %d %d", &v1[i].length, &v1[i].width, &v1[i].height);
    }
    for (int i = 0; i<no_of_boxes; i++){
        if (v1[i].height < 41){
            printf ("%d\n", v1[i].width*v1[i].length*v1[i].height);
        }
    }
    return 0;
}