// GPIO14（D14）をリレー制御用のピンとして定義
#define RELAY_PIN 13

void setup() {
  // シリアルモニタを初期化（デバッグ用）
  Serial.begin(115200);
  
  // RELAY_PINを出力モードに設定
  pinMode(RELAY_PIN, OUTPUT);
  
  // 初期状態はオフに設定（リレーの回路がアクティブハイの場合）
  digitalWrite(RELAY_PIN, LOW);
}

void loop() {
  // ソレノイドバルブをオンにする
  Serial.println("Solenoid ON");
  digitalWrite(RELAY_PIN, HIGH);
  delay(10000);  // 1秒間オン
  
  // ソレノイドバルブをオフにする
  Serial.println("Solenoid OFF");
  digitalWrite(RELAY_PIN, LOW);
  delay(10000);  // 1秒間オフ
}

