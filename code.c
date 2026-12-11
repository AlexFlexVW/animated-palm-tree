#include <stdio.h>
#include <stdlib.h> 
#include <assert.h>
#include <math.h>
#include <stdint.h>
#include <inttypes.h>
#include <stdbool.h>

/*uint64_t reste(uint64_t a, uint64_t b){
    assert (a>b);
    uint64_t n=0;
    while (a<(n+1)*b){
        n+=1;}
    return a-b*n;
} renvoie le reste de la division euclidienne de a par b*/

uint64_t floor1(uint64_t m){
    if (m%2==1){return (m-1)/2;};
    if (m%2==0){return m/2;};
    return 0;
}/*renvoie mla partie entière de m/2*/


bool est_premier(uint64_t m){
    for(uint64_t i=3; i<floor1((((uint64_t) sqrt((float) m))-1)/2);i++){
        if (m%(2*i+1)==0){return false;}
    }
    return true;}/*regarde si le nombre est premier en testant les nombres inférieurs à racine de n */



uint64_t genM(uint64_t n){
    uint64_t  compte =1;
    uint64_t k= n;
    assert(compte <= n);
    while (compte<=10){
        k=4*k-1;
        compte+=1;
    }
    while(compte<=n+10){
         k=4*k-1;
      if (est_premier(k)){
        return k;}
        compte+=1;
      } 
    return k;
}/*regarde dans la suite 4k-1 si dans la liste il y a un nb premier (pas dans les 5 premières occurences) on le prend sinon on prend le 10*n+1 nombre de la liste **/

uint64_t bbs(uint64_t n,uint64_t d){
  uint64_t a=d;
  for(uint64_t i=0;i<50;i++){
   a=(a*a)%n;
  }
  return a;/*calcul le 50 éme terme de la suite */
}

uint64_t max(uint64_t a, uint64_t b){
    if (a>b){return a;}
    else {return b;} /*donne le max de a et b*/
}

int main(){
    uint64_t n;
    uint64_t d;
    if (scanf("%" SCNu64 " %" SCNu64, &n, &d) != 2 || n < 9 || d < 9) {
    fprintf(stderr, "Entrée invalide\n");
    return 1;
    }
    uint64_t a=genM(n);
    uint64_t b=genM(d);
    uint64_t c=max(a,b);
    assert(b!=0);
    if ((a%b==1) && (((a+b)-c)%c!=1)){
    printf("%" PRIu64,bbs(c,(a+b)-c)); 
    }
    else { printf("%" PRIu64,bbs(c,(a+b)-c+1)); }   
    return 0;
}/*On renvoie juste un uint et on en réfupère un au préalable*/



