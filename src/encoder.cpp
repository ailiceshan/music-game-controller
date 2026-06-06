void setup() { 
  pinMode( 2, INPUT ); //A相 
  pinMode( 3, INPUT ); //B相 
  Serial.begin( 9600 ); 
} 
 
int old; //前回値 
void loop(){ 
  int new=(digitalRead(2)<<1)+digitalRead(3); //今回値の波形情報取得 
  if(old!=new){ 
    int sum=(old<<2)+new; //前回値を左シフトさせ、今回値を足す 
    switch(sum){ 
      case 0x02: //00 10 
      case 0x0b:  //10 11 
      case 0x0d: //11 01 
      case 0x04:  //01 00 
       Serial.print("正転"); 
       break; 
      case 0x01:  //00 01 
      case 0x08:  //01 11 
      case 0x0e:  //11 10 
      case 0x08:  //10 00 
       Serial.print("逆転"); 
       break; 
default: 
       Serial.print("エラー") 
     } 
    Serial.println(sum,HEX);  //値の表示(16進数) 
    old=new; //次回ループ時における前回値を今回値に書き換え 
   } 
 }