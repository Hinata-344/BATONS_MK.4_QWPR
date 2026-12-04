//  --------                 --------
// |  D7    |               |  D9    |
// | joint9 |               | joint7 |
//  ----- --------     --------- -----
//       |  D6#   |   |  D8$   |
//       | joint8 |   | joint6 |
//        --------     --------
//       |  D2$   |  |   D4#   |
//       | joint2 |  |  joint4 |
//  ----- --------    --------- -----
// |  D3    |               |  D5    |
// | joint3 |               | joint5 |
//  --------                 --------
//                Front


#include <Servo.h>
#define trigPin 12  // トリガーピンをD8に
#define echoPin 11  // エコーピンをD9に
// サーボ宣言
Servo servo0;
Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;
Servo servo5;
Servo servo6;
Servo servo7;
Servo servo8;

const int homepos0 = 90;
const int homepos1 = 75;
const int homepos2 = 95;
const int homepos3 = 85;
const int homepos4 = 90;
const int homepos5 = 95;
const int homepos6 = 90;
const int homepos7 = 75;
const int homepos8 = 90;

float Duration = 0;  // 計測した時間
float Distance = 0;  // 距離
float LDistance = 0;  // 距離
float RDistance = 0;  // 距離

bool upDown = false;   //true:up false:down
bool LR = true;        //true:L  farse:R
int counter;
long STime;
long NTime;
int times;  // 0:night 1:high 2:gohann 3:night 4:high 5:hureai
void setup() {
  Serial.begin(9600);       // シリアルポートを初期化

  servo0.attach(2);
  servo1.attach(3);
  servo2.attach(4);
  servo3.attach(5);
  servo4.attach(6);
  servo5.attach(7);
  servo6.attach(8);
  servo7.attach(9);
  servo8.attach(10);

  pinMode(echoPin, INPUT);  // エコーピンを入力に
  pinMode(trigPin, OUTPUT); // トリガーピンを出力に

  HomePos();
  WaveNeck();


  delay(500);
  Serial.println("リモコンのキーを押して下さい！");
  //UpDown();

}
void loop() {
  search();
  Random();
  delay(1000);
}
//モーション
//ホームポジション
void HomePos() {
  servo0.write(homepos0);
  servo1.write(homepos1);
  servo2.write(homepos2);
  servo3.write(homepos3);
  servo4.write(homepos4);
  servo5.write(homepos5);
  servo6.write(homepos6);
  servo7.write(homepos7);
  servo8.write(homepos8);
}
//起き上がる＆座る
void UpDown() {
  if (upDown) {   //up
    servo0.write(homepos0 + 45);
    servo1.write(homepos1 - 90);
    servo2.write(homepos2 - 45);
    servo3.write(homepos3 + 90);
    servo4.write(homepos4 - 45);
    servo5.write(homepos5 - 90);
    servo6.write(homepos6 + 45);
    servo7.write(homepos7 + 90);
  } else {    //dpwn
    servo0.write(homepos0 + 45);
    servo1.write(homepos1);
    servo2.write(homepos2 - 45);
    servo3.write(homepos3);
    servo4.write(homepos4 - 45);
    servo5.write(homepos5);
    servo6.write(homepos6 + 45);
    servo7.write(homepos7);
  }
  upDown = !upDown;
  delay(10);
}
//進む
void walk() {
  //右前足＆左後脚
  upDown = true;
  UpDown();
  delay(100);
  servo1.write(homepos1 - 45);
  servo7.write(homepos7 + 45);
  delay(100);
  servo0.write(homepos0 + 90);
  servo6.write(homepos6 - 45);
  delay(100);
  servo1.write(homepos1 - 90);
  servo7.write(homepos7 + 90);
  delay(100);
  upDown = true;//ここでサーボ0,6を戻す
  UpDown();
  //左前足＆右後脚
  upDown = true;
  UpDown();
  delay(100);
  servo3.write(homepos3 + 45);
  servo5.write(homepos5 - 45);
  delay(100);
  servo2.write(homepos2 - 90);
  servo4.write(homepos4 + 45);
  delay(100);
  servo3.write(homepos3 + 90);
  servo5.write(homepos5 - 90);
  delay(100);
  upDown = true;//ここでサーボ2,4を戻す
  UpDown();
}
//右に曲がる
void turnLight() {
  for (counter = 0; counter < 2; ++counter) {
    upDown = true;
    UpDown();
    delay(200);
    servo1.write(homepos1);
    servo7.write(homepos7);
    delay(200);
    servo0.write(homepos0);
    servo6.write(homepos6);
    delay(200);
    servo1.write(homepos1 - 90);
    servo7.write(homepos7 + 90);
    delay(200);
    upDown = true;
    UpDown();
    delay(200);

    servo3.write(homepos3);
    servo5.write(homepos5);
    delay(200);
    servo2.write(homepos2 - 70);
    servo4.write(homepos4 - 70);
    delay(200);
    servo3.write(homepos3 + 90);
    servo5.write(homepos5 - 90);
    delay(200);
    upDown = true;
    UpDown();
    delay(200);
  }
}
//左に曲がる
void turnReft() {
  for (counter = 0; counter < 2; ++counter) {
    upDown = true;
    UpDown();
    delay(200);
    servo3.write(homepos3);
    servo5.write(homepos5);
    delay(200);
    servo2.write(homepos2);
    servo4.write(homepos4);
    delay(200);
    servo3.write(homepos3 + 90);
    servo5.write(homepos5 - 90);
    delay(200);
    upDown = true;
    UpDown();
    delay(300);

    servo1.write(homepos1);
    servo7.write(homepos7);
    delay(200);
    servo0.write(homepos0 + 90);
    servo6.write(homepos6 + 90);
    delay(200);
    servo3.write(homepos3 - 90);
    servo5.write(homepos5 + 90);
    delay(200);
    upDown = true;
    UpDown();
    delay(300);
  }
}
//手を振る
void WaveHand() {
  servo0.write(homepos0);
  servo1.write(homepos1 + 90);
  delay(200);
  servo1.write(homepos1 + 75);
  delay(200);
  servo1.write(homepos1 + 90);
  delay(200);
  servo1.write(homepos1 + 75);
  delay(200);
  /*upDown = !upDown;
    UpDown();*/
}
//首を振る
void WaveNeck() {
  servo8.write(homepos8);
  delay(800);
  servo8.write(homepos8 + 45);
  delay(800);
  servo8.write(homepos8 - 45);
  delay(800);
  servo8.write(homepos8);
}
//手をまねく
void maneku() {
  SitDown();
  servo2.write(homepos2 - 45);
  servo3.write(homepos3 - 90);
  delay(200);
  servo3.write(homepos3 - 75);
  delay(200);
  servo3.write(homepos3 - 90);
  delay(200);
  servo3.write(homepos3 - 75);
  delay(200);
  SitDown();
}
//座る
void SitDown() {

  servo0.write(homepos0 + 90);
  servo1.write(homepos1 - 90);
  servo2.write(homepos2 - 90);
  servo3.write(homepos3 + 90);
  servo4.write(homepos4 - 90);
  servo5.write(homepos5);
  servo6.write(homepos6 + 90);
  servo7.write(homepos7);
  delay(100);
}
//距離を測る
void meas() {
  digitalWrite(trigPin, LOW);             // 計測前に一旦トリガーピンをLowに
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);            // トリガーピンを10μsの時間だけHighに
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  Duration = pulseIn(echoPin, HIGH);     // エコーピンからの入力
  Duration = Duration / 2;               // 距離を1/2に
  Distance = Duration * 340 * 100 / 1000000; // 音速を掛けて単位をcmに
  Serial.print("距離 ");               // シリアルモニタに距離を表示させる
  Serial.print(Distance);
  Serial.println(" cm");
}
//左右の距離を測る
void LRmeas() {
  servo8.write(homepos8 - 45);
  delay(200);
  meas();
  LDistance = Distance;
  delay(600);
  servo8.write(homepos8 + 45);
  delay(200);
  meas();
  RDistance = Distance;
  delay(600);
  servo8.write(homepos8);
  if (LDistance > RDistance) {
      Serial.println("L");
      bool LR = true;
  } else if (LDistance < RDistance) {
      Serial.println("R");
      bool LR = false;
  }
}
//のびー
void nobi() {
  for (counter = 0; counter < 3; ++counter) {
    servo0.write(homepos0 + 90);
    servo1.write(homepos1);
    servo2.write(homepos2 - 90);
    servo3.write(homepos3);
    servo4.write(homepos4 - 90);
    servo5.write(homepos5 - 90);
    servo6.write(homepos6 + 90);
    servo7.write(homepos7 + 90);
    delay(100);
    servo0.write(homepos0 + 90);
    servo1.write(homepos1 - 15);
    servo2.write(homepos2 - 90);
    servo3.write(homepos3 + 15);
    servo4.write(homepos4 - 90);
    servo5.write(homepos5 - 90);
    servo6.write(homepos6 + 90);
    servo7.write(homepos7 + 90);
    delay(100);
  }
}
//モーションクラス
//探索・探検
void search() {
  STime = millis();
  while (NTime - STime >  1 ^ 60) {
    meas();
    if (Distance > 10) {
      walk();
      Serial.println("walk");
    } else {
      LRmeas();
      if (LR) turnLight();
      else turnReft();
      Serial.println("LR");
    }
    NTime = millis();
    delay(50);
  }
}
//ランダムモーション
void Random() {
  for (counter = 0; counter < 6; ++counter) {
    int ran = random(1, 7);
    if (ran == 1) {
      WaveHand();
      delay(1000);
    }
    else if (ran == 2) {
      WaveNeck();
      delay(1000);
    }
    else if (ran == 3) {
      maneku();
      delay(1000);
    }
    else if (ran == 4) {
      SitDown();
      delay(1000);
    }
    else if (ran == 5) {
      nobi();
      delay(1000);
    }
    else if (ran == 6) {
      UpDown();
      delay(1000);
    }
  }
}
