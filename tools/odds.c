#include <stdio.h>
#include <string.h>
#include <stdint.h>
static uint64_t s=88172645463325252ULL;static inline uint32_t R(){s^=s<<13;s^=s>>7;s^=s<<17;return s>>32;}
#define U (R()/4294967296.0)
// status 0 untouched 1 got lower 2 got equal 3 got higher 4 stuck ace
int P[8][3][11];double q[8][3][11][2];long c_[8][3][11][2];
int main(){printf("{");for(int n=2;n<=6;n++){for(int i=0;i<8;i++)for(int t=0;t<3;t++)for(int c=0;c<11;c++)P[i][t][c]=c<=4;
for(int it=0;it<12;it++){memset(q,0,sizeof q);memset(c_,0,sizeof c_);long N=it==11?60000000:6000000;
for(long g=0;g<N;g++){int D[40];for(int i=0;i<40;i++)D[i]=i%10+1;for(int i=0;i<=n;i++){int j=i+R()%(40-i),t=D[i];D[i]=D[j];D[j]=t;}
int f=g%n,st[8]={0},kt=-1,kc=0,ka=0;
for(int i=0;i<n;i++){int c=D[i],a=0;if(st[i]==4)continue;
if(c==10||st[i]==3)a=0;else if(c==1)a=1;else{a=P[i][st[i]][c];if(c<=6&&U<.08)a=!a;}
if(i==f&&c<10&&st[i]<3){a=R()&1;kt=st[i];kc=c;ka=a;}
if(!a)continue;
if(i<n-1){int o=D[i+1];if(o!=10){D[i]=o;D[i+1]=c;st[i+1]=c==1?4:c>o?3:c==o?2:1;}}
else if(D[n]!=10)D[i]=D[n];}
if(kt>=0){int m=11;for(int i=0;i<n;i++)if(D[i]<m)m=D[i];q[f][kt][kc][ka]+=D[f]==m;c_[f][kt][kc][ka]++;}}
for(int i=0;i<n;i++)for(int t=0;t<3;t++)for(int c=1;c<10;c++)if(c_[i][t][c][0]>50&&c_[i][t][c][1]>50)P[i][t][c]=q[i][t][c][1]/c_[i][t][c][1]<q[i][t][c][0]/c_[i][t][c][0];else P[i][t][c]=c<=4;}
printf("%s\"%d\":[",n>2?",":"",n);for(int i=0;i<n;i++){printf("%s[",i?",":"");for(int t=0;t<3;t++){printf("%s[",t?",":"");for(int c=1;c<10;c++){int ok=c_[i][t][c][0]>300&&c_[i][t][c][1]>300;if(ok)printf("%s[%d,%d]",c>1?",":"",(int)(1000*q[i][t][c][0]/c_[i][t][c][0]+.5),(int)(1000*q[i][t][c][1]/c_[i][t][c][1]+.5));else printf("%s0",c>1?",":"");}printf("]");}printf("]");}printf("]");}printf("}");}
