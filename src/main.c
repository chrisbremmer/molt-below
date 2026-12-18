// Molt Below
#include <gb/gb.h>
#include <gb/cgb.h>
#include <stdint.h>
typedef uint8_t U;
typedef int8_t S;
#define COL RGB
const uint16_t colors[]={
 COL(1,2,6),COL(3,7,12),COL(6,12,17),COL(11,19,23),
 COL(1,2,6),COL(2,12,14),COL(6,26,19),COL(25,31,21),
 COL(1,2,6),COL(14,4,10),COL(30,8,9),COL(31,23,14),
 COL(1,2,6),COL(17,8,4),COL(31,21,4),COL(31,31,22),
 COL(1,2,6),COL(6,6,16),COL(15,12,26),COL(24,25,31),
 COL(1,2,6),COL(8,6,12),COL(18,13,21),COL(31,23,23),
 COL(1,2,6),COL(4,8,14),COL(12,20,24),COL(25,30,30),
 COL(1,2,6),COL(5,5,13),COL(18,5,17),COL(31,13,17)
};
const char *letters=" ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789+!/-:<>.";
const U glyph[][7]={
 {0},{14,17,17,31,17,17,17},{30,17,17,30,17,17,30},{15,16,16,16,16,16,15},
 {30,17,17,17,17,17,30},{31,16,16,30,16,16,31},{31,16,16,30,16,16,16},
 {15,16,16,23,17,17,15},{17,17,17,31,17,17,17},{14,4,4,4,4,4,14},
 {7,2,2,2,2,18,12},{17,18,20,24,20,18,17},{16,16,16,16,16,16,31},
 {17,27,21,21,17,17,17},{17,25,25,21,19,19,17},{14,17,17,17,17,17,14},
 {30,17,17,30,16,16,16},{14,17,17,17,21,18,13},{30,17,17,30,20,18,17},
 {15,16,16,14,1,1,30},{31,4,4,4,4,4,4},{17,17,17,17,17,17,14},
 {17,17,17,17,17,10,4},{17,17,17,21,21,27,17},{17,17,10,4,10,17,17},
 {17,17,10,4,4,4,4},{31,1,2,4,8,16,31},
 {14,17,19,21,25,17,14},{4,12,4,4,4,4,14},{14,17,1,2,4,8,31},
 {30,1,1,14,1,1,30},{2,6,10,18,31,2,2},{31,16,16,30,1,1,30},
 {14,16,16,30,17,17,14},{31,1,2,4,8,8,8},{14,17,17,14,17,17,14},
 {14,17,17,15,1,1,14},{0,4,4,31,4,4,0},{4,4,4,4,4,0,4},
 {1,1,2,4,8,16,16},{0,0,0,31},{0,4,4,0,4,4},{2,4,8,16,8,4,2},{8,4,2,1,2,4,8},{0,0,0,0,0,6,6}
};
enum {WATER,STONE,HEAD,COIL,TIP,GEM,LOCK,EXIT,MASK,FANG,SHELL,EYE,RAY,FLASH,HEART,WAKE,DRIFT};
const U ink[]={0,0,1,1,1,3,4,3,2,7,4,2,2,3,2,0,0};
// Left halves, reflected across the central seam.
const char *art[]={
"00000000""00000000""00000000""00000000""00000000""00000000""00000000""00000000"
"00000000""00000000""00000000""00000000""00000000""00000000""00000000""00000000",
"00000000""00333332""03222222""02223322""02122222""02111111""00222222""00111011"
"03222122""02111111""01111111""01100111""01000010""00001000""00000000""00000000",
"00000000""03000000""03200333""03233222""02222233""01222122""02232222""02333222"
"02303212""01303122""01221122""00122233""00011333""00000111""00000003""00000030",
"00000000""00000000""00000333""00033222""00322222""00222211""03222112""02221122"
"01221223""01222233""00122222""00111222""00001111""00000000""00000000""00000000",
"00000000""00000000""00000000""00000003""00000032""00000321""00003212""00032123"
"00012123""00001212""00000121""00000011""00000001""00000000""00000000""00000000",
"00000000""00000003""00000032""00000322""00003232""00032233""00322333""00223333"
"00122333""00012233""00001223""00000122""00000012""00000001""00000000""00000000",
"00003333""00032111""00321333""03213211""03213211""03213211""03333333""03222222"
"03222220""03222220""03222220""03222220""03222222""01111111""00000000""00000000",
"00003333""00032111""00321333""03213211""03212003""03210033""03210333""03210003"
"03210003""03210003""03210000""03213333""03332222""02221111""01111111""00000000",
"00000000""03000000""03200000""03220333""02223222""01222222""00222212""03200022"
"02233001""01223300""00122222""00231211""00130212""00030102""00000001""00000000",
"00300000""00330003""00333032""00232322""00222222""00122112""00221000""03210330"
"02220333""01221033""00122100""00022012""00032002""00013000""00003000""00000000",
"00000000""00300000""00330003""00323032""00222322""00122212""00012221""03211222"
"02322122""00132212""00012222""00222211""03221100""02100000""00000000""00000000",
"30000003""23000032""02230321""01323222""00122211""03221000""32210333""22103320"
"22103320""32210333""03221000""00122211""01323222""02230321""23000032""30000003",
"20000000""02000000""00200000""00000000""00000000""00000000""00000000""00000000"
"00000000""00000000""00000000""00000000""00000000""00200000""02000000""20000000",
"00030000""00023003""03002003""00200303""00030303""00003333""00333333""23333333"
"00333333""00003333""00030303""00200303""03002003""00023003""00030000""00000000",
"00000000""00000000""00033330""00333223""03232222""03222222""03222222""01222222"
"00122222""00012222""00001222""00000122""00000012""00000001""00000000""00000000",
"00000000""00000000""00000000""00000000""00000000""00000000""00000000""00000000"
"00000000""00000000""00011000""00000111""00000000""00000000""00000000""00000000",
"00000000""00000000""00000000""00000000""00000000""00000000""00000002""00000000"
"00000000""00000000""00000000""00000000""00000000""00000000""00000000""00000000"
};
U font[96],buf[64],tiles[20],attr[20];
void graphics(void){
 U i,j,k,x,y,v,o;
 for(i=0;letters[i];i++){
  font[(U)letters[i]]=i;
  for(j=0;j<7;j++)buf[2*j]=buf[2*j+1]=glyph[i][j]<<2;
  set_bkg_data(i,1,buf);
 }
 for(i=0;i<=DRIFT;i++){
  for(j=0;j<64;j++)buf[j]=0;
  for(y=0;y<16;y++)for(x=0;x<16;x++){
   k=x<8?x:15-x;
   v=art[i][y*8+k]-48;
   o=(y>>3)*32+(x>>3)*16+(y&7)*2;
   buf[o]|=(v&1)<<(7-(x&7));
   buf[o+1]|=(v>>1)<<(7-(x&7));
  }
  set_bkg_data(48+i*4,4,buf);
 }
}
void strip(U x,U y,U n){
 VBK_REG=1;set_bkg_tiles(x,y,n,1,attr);VBK_REG=0;set_bkg_tiles(x,y,n,1,tiles);
}
void say(U x,U y,U pal,const char*s){
 U n=0,j;
 while(*s&&n+x<20){
  j=font[(U)*s];
  tiles[n]=j;attr[n++]=pal;s++;
 }
 strip(x,y,n);
}
void num(U x,U y,U p,U n){
 tiles[0]=27+n;attr[0]=p;strip(x,y,1);
}
void icon(U x,U y,U t,U p){
 U i;
 for(i=0;i<2;i++){
  tiles[0]=48+t*4+2*i;tiles[1]=tiles[0]+1;attr[0]=attr[1]=p;strip(x,y+i,2);
 }
}
void wipe(void){fill_bkg_rect(0,0,20,18,0);}
void note(U n){
 NR21_REG=0x80;NR22_REG=0x91;NR23_REG=n;NR24_REG=0x86+(n>120);
}
void crunch(void){NR41_REG=0;NR42_REG=0xb2;NR43_REG=0x45;NR44_REG=128;}
#define GATE 22
#define SUN 54
#define DEAD 255
const S delta[]={1,-1,12,-12};
U map[108],last[108],flare[108],dist[108],queue[108];
U body[16],mob[6],kind[6],count,len,cap,hp,level,pearls,flip,eye,turn,phase,boons,score,best,seed=57,regen,danger;
U rng(void){seed=seed*109+89;return seed;}
U enemy(U q){U i;for(i=0;i<count;i++)if(mob[i]==q)return i;return DEAD;}
U segment(U q){U i;for(i=0;i<len;i++)if(body[i]==q)return i;return DEAD;}
U beam(U q){
 S d;
 if(!eye||q==SUN)return 0;
 if(q/12==SUN/12)d=q<SUN?-1:1;
 else if(q%12==SUN%12)d=q<SUN?-12:12;
 else return 0;
 while(q!=SUN){if(map[q]==STONE||map[q]==SHELL)return 0;q-=d;}
 return 1;
}
U draw[108];
void paint(void){
 U x,y,q,t;
 for(q=13;q<=94;q++){
  t=map[q];
  if(t==WATER){
   if(eye&&turn%4==3&&beam(q))t=RAY;
   else if(q%5==0)t=WAKE;
   else if(q%7==0)t=DRIFT;
  }
  draw[q]=t;
 }
 for(q=1;q<len;q++)draw[body[q]]=q==len-1?TIP:COIL;
 for(q=0;q<count;q++)if(mob[q]!=DEAD)draw[mob[q]]=kind[q];
 draw[body[0]]=HEAD;
 for(y=1;y<=7;y++)for(x=1;x<=10;x++){
  q=y*12+x;t=flare[q]?FLASH:draw[q];
  if(last[q]!=t){icon(x*2-2,y*2,t,ink[t]);last[q]=t;}
 }
}
void hud(void){
 say(0,0,6,"HP    /6       B    ");
 num(2,0,2,hp);num(5,0,4,level);
 if(level==6){say(9,0,2,"EYE");num(12,0,2,eye);}
 else {say(8,0,3,"<> /3");num(10,0,3,pearls);}
 if(len==1)say(17,0,4,"-");else if(flip)num(17,0,4,flip);else say(17,0,1,"GO");
 say(0,1,turn&1?2:0,"MASK");
 if(level>2)say(5,1,turn%3==2?0:7,"FANG");
 if(eye){say(12,1,2,"BLAST");num(18,1,2,4-turn%4);}
 else{say(12,1,3,"GOLD");num(17,1,3,score/100);num(18,1,3,score/10%10);num(19,1,3,score%10);}
 say(0,17,6,"                    ");
 if(danger)say(0,17,2,"OUCH! DODGE MASKS");
 else if(eye&&turn%4==3)say(0,17,2,"DODGE EYE CROSS!");
 else if(map[GATE]==EXIT)say(0,17,3,"GATE OPEN! GO UP >");
 else if(len==1)say(0,17,4,"MOVE TO REGROW TAIL");
 else if(eye)say(0,17,3,"SHED BY EYE TO HIT");
 else if(pearls<3&&level==1)say(0,17,3,"TAKE 3 GEMS THEN >");
 else say(0,17,1,"A SHED    B REVERSE");
}
void world(void){paint();hud();}
void burst(void){
 U i;
 paint();for(i=0;i<5;i++)vsync();
 for(i=0;i<108;i++)flare[i]=0;
}
void points(U n){if(score<=245)score+=n;if(score>best)best=score;}
void hit(void){
 if(!danger&&hp){hp--;danger=1;crunch();flare[body[0]]=1;}
}
void paths(void){
 U q,i,h=0,t=1,r;
 for(i=0;i<108;i++)dist[i]=DEAD;
 q=body[0];queue[0]=q;dist[q]=0;
 while(h<t){
  q=queue[h++];
  for(i=0;i<4;i++){
   r=q+delta[i];
   if(dist[r]==DEAD&&map[r]!=STONE&&map[r]!=SHELL&&map[r]!=EYE){
    dist[r]=dist[q]+1;queue[t++]=r;
   }
  }
 }
}
void hunt(void){
 U i,j,q,p,r;
 if(eye&&turn%4==0){
  for(q=13;q<=94;q++)if(beam(q)){
   flare[q]=1;if(body[0]==q)hit();
   i=enemy(q);if(i!=DEAD)mob[i]=DEAD;
  }
  crunch();
 }
 paths();
 for(i=0;i<count;i++){
  q=mob[i];if(q==DEAD)continue;
  if(kind[i]==MASK?(turn&1):!(turn%3))continue;
  p=q;
  for(j=0;j<4;j++){
   r=q+delta[(turn+i+j)&3];
   if(map[r]!=EXIT&&map[r]!=LOCK&&dist[r]<dist[p]&&enemy(r)==DEAD)p=r;
  }
  if(p==body[0]){mob[i]=DEAD;hit();}
  else mob[i]=p;
 }
}
void strike(U q){
 U i;
 if(map[q]==STONE)return;
 flare[q]=1;
 if(map[q]==EYE&&eye&&!flare[0]){
  flare[0]=1;eye--;points(5);
  if(!eye){map[q]=WATER;map[GATE]=EXIT;}
 }
 i=enemy(q);
 if(i!=DEAD){mob[i]=DEAD;points(2);if((boons&2)&&hp<5)hp++;}
}
void shed(void){
 U i,j,q;
 for(i=1;i<len;i++){
  q=body[i];strike(q);
  if(map[q]==WATER)map[q]=SHELL;
  for(j=0;j<4;j++){
   strike(q+delta[j]);
  }
  if(boons&1){strike(q+13);strike(q-13);strike(q+11);strike(q-11);}
 }
 len=cap=1;regen=(boons&4)?3:6;crunch();
}
void movehead(U q){
 U i;
 if(map[q]==SHELL)map[q]=WATER;
 i=enemy(q);if(i!=DEAD){mob[i]=DEAD;hit();}
 if(map[q]==GEM){
  pearls++;points(3);note(202);map[q]=WATER;
  if(!eye&&pearls>=3)map[GATE]=EXIT;
  if(cap<13)cap+=2;
  flip=regen=0;
 }else note(30+(turn&3)*15);
 if(regen&&!--regen)cap=3;
 if(len<cap&&segment(q)==DEAD)len++;
 for(i=len-1;i;i--)body[i]=body[i-1];
 body[0]=q;
}
enum {TITLE,PLAY,CHOOSE,LOST,WON,HELP};
void act(U key){
 U i,q;
 danger=0;
 if(key&J_B){
  if(flip||len<2){note(5);return;}
  for(i=0;i<len/2;i++){q=body[i];body[i]=body[len-i-1];body[len-i-1]=q;}
  flip=5;note(156);
  i=enemy(body[0]);if(i!=DEAD){mob[i]=DEAD;hit();}
  if(danger)burst();
  world();if(!hp)phase=LOST;return;
 }
 if(key&J_A){
  if(len<2){note(5);return;}
  shed();
 }else{
  q=body[0];
  if(key&J_RIGHT)q++;else if(key&J_LEFT)q--;else if(key&J_DOWN)q+=12;else q-=12;
  if(map[q]==STONE||map[q]==LOCK||map[q]==EYE||segment(q)<len-1){note(8);return;}
  if(map[q]==EXIT){phase=level==6?WON:CHOOSE;points(turn<22?10:3);note(235);return;}
  movehead(q);
 }
 turn++;if(flip)flip--;
 hunt();
 if(danger||(key&J_A)||(eye&&turn%4==0))burst();
 world();
 if(!hp)phase=LOST;
}
U sample(void){
 U q;
 do{q=13+(rng()%82);}while(map[q]!=WATER||enemy(q)!=DEAD||segment(q)!=DEAD||q==SUN);
 return q;
}
void room(void){
 U i,q;
 level++;turn=flip=pearls=danger=count=regen=0;phase=PLAY;
 len=cap=4;for(i=0;i<len;i++)body[i]=88-i;
 for(i=0;i<108;i++){
  map[i]=(i<12||i>=96||i%12==0||i%12==11)?STONE:WATER;last[i]=DEAD;
 }
 map[GATE]=LOCK;
 eye=level==6?3:0;if(eye)map[SUN]=EYE;
 // Keep every open tile reachable even after carving pillars.
 for(i=0;i<(eye?3:level+4);i++){
  q=sample();if(q==89||q==76||q==21||q==34)continue;
  map[q]=STONE;paths();
  if(dist[GATE]==DEAD){map[q]=WATER;continue;}
  for(U j=13;j<95;j++)if(map[j]==WATER&&dist[j]==DEAD)map[q]=WATER;
 }
 map[89]=GEM;
 for(i=0;i<(eye?5:3);i++){
  do{q=sample();}while((i==0&&q>43)||(i==1&&q%12<7));
  map[q]=GEM;
 }
 for(i=0;i<(eye?3:level+1);i++){
  do{q=sample();}while(q>64);
  kind[count]=(level>2&&i<level-2)?FANG:MASK;mob[count++]=q;
 }
 wipe();world();
}
void total(U x,U y,U n){
 num(x,y,3,n/100);num(x+1,y,3,n/10%10);num(x+2,y,3,n%10);
}
void panel(void){
 U i;
 wipe();
 if(phase==TITLE){
  say(4,2,3,"MOLT BELOW");
  for(i=1;i<=8;i++)icon(i*2,6+(i%3),i==8?HEAD:i==1?TIP:COIL,1);
  say(2,11,6,"STEAL THE JEWELS");
  say(2,13,1,"START  DIVE IN");
  say(2,15,4,"SELECT  HOW TO");
 }else if(phase==HELP){
  say(2,0,1,"TIME ONLY MOVES");
  say(3,1,1,"WHEN YOU DO");
  icon(0,3,GEM,3);say(3,3,3,"GROW / GET THREE");
  say(3,4,3,"THEN ENTER GATE");
  icon(0,6,MASK,2);say(3,6,2,"LIT / WILL MOVE");
  icon(0,8,FANG,7);say(3,8,7,"LIT / WILL MOVE");
  say(0,11,4,"A  CAST OFF BODY");
  say(0,12,4,"KILL BESIDE SCALES");
  say(0,13,4,"HUSKS BLOCK FOES");
  say(0,15,1,"B  SWAP ENDS FREE");
  say(0,17,6,"START  PLAY");
 }else if(phase==CHOOSE){
  say(3,1,3,"TEMPLE CLEARED");
  say(4,3,6,"CHOOSE A GIFT");
  icon(2,6,HEART,2);say(6,6,2,"A  HEAL +2");
  say(6,7,6,"MAX 5 HP");
  icon(2,10,HEAD,1);
  if(level==1||level==4){
   if(boons&1){say(6,10,1,"B  GOLD +10");}
   else{say(6,10,1,"B  THORNS");say(3,12,6,"HIT DIAGONALLY");}
  }else if(level==2||level==5){
   if(boons&2)say(6,10,1,"B  GOLD +10");
   else{say(6,10,1,"B  FEAST");say(1,12,6,"HEAL ON SHED KILLS");}
  }else{say(6,10,1,"B  REGROW");say(2,12,6,"NEW TAIL IN 3");}
  say(4,16,6,"HP    NEXT");num(7,16,2,hp);num(15,16,3,level+1);
 }else{
  if(phase==WON){say(2,2,3,"THE SEA IS YOURS");icon(9,5,HEAD,1);}
  else{say(3,2,2,"LOST TO THE DEEP");icon(9,5,MASK,2);}
  say(2,9,6,"DEPTH   /6");num(9,9,3,level);
  say(2,11,6,"GOLD     TOP");total(7,11,score);total(15,11,best);
  say(3,15,1,"START  RETRY");
 }
}
void main(void){
 U prev=0,k,fresh,delay=0,tick=0,i;
 cpu_fast();DISPLAY_OFF;NR52_REG=128;NR50_REG=119;NR51_REG=255;
 set_bkg_palette(0,8,colors);graphics();phase=TITLE;panel();SHOW_BKG;DISPLAY_ON;
 while(1){
  vsync();k=joypad();fresh=k&~prev;prev=k;tick++;
  if(phase==PLAY){
   if(!(tick&15)){
    const uint16_t ripple[]={COL(3,7,12),COL(4,9,14),COL(5,10,15),COL(4,9,14)};
    set_bkg_palette_entry(0,1,ripple[(tick>>4)&3]);
   }
   if(fresh&J_SELECT){phase=HELP;panel();continue;}
   if(delay)delay--;
   if((fresh&(J_A|J_B))||(fresh&15)||(!delay&&(k&15))){
    act((fresh&(J_A|J_B))?fresh:k&15);delay=9;
    if(phase!=PLAY)panel();
   }
  }else if(phase==CHOOSE){
   if(fresh&(J_A|J_B)){
    i=1<<((level-1)%3);
    if(fresh&J_A){hp+=2;if(hp>5)hp=5;}
    else if(boons&i)points(10);else boons|=i;
    room();
   }
  }else if(phase==HELP&&level&&hp){
   if(fresh&(J_START|J_SELECT)){phase=PLAY;wipe();for(i=0;i<108;i++)last[i]=DEAD;world();}
  }else if(fresh&(J_START|J_A)){
   seed+=tick;level=score=boons=0;hp=3;room();
  }else if(phase==TITLE&&(fresh&J_SELECT)){phase=HELP;panel();}
  else if(phase==TITLE&&!(tick&15)){
   for(i=1;i<=8;i++){
    U y=6+(i%3);icon(i*2,y-1,WATER,0);icon(i*2,y+1,WATER,0);
    icon(i*2,y-((tick/16+i)&1),i==8?HEAD:i==1?TIP:COIL,1);
   }
  }
 }
}
