# BATONS MK.4 — QWPR

サーボで歩いて首を振る四足ロボット。

<img src="images/main.jpg" width="420" alt="MK.4">

- 資料の日付: 2022-09-07
- 作者: 三好陽向 (Hinata Miyoshi)

## 概要

- 脚8サーボ(S0〜S7)+首の構成(回路図ではサーボ9個)
- 頭部に超音波センサー
- 動作: 手を振る / 首を振る / 招き猫 / お座り / のびー
- 足裏はビニルテープで滑り止め

## ハードウェア

| 項目 | 内容 |
|---|---|
| マイコン | Arduino UNO(回路図より) |
| 超音波センサー | Trig D12 / Echo D11(コードより。スライドではEcho D13) |
| サーボ用電源 | 単3電池×4 |
| 主電源 | ACアダプタ |

## 回路図・配線

![circuit.png](docs/circuit.png)

## プログラム

- [`firmware/QWPR/QWPR.ino`](firmware/QWPR/QWPR.ino)
- 超音波センサーのピンはコードではTrig D12 / Echo D11

再ビルドは未確認。

## ギャラリー

<img src="images/01.jpg" width="420">
<img src="images/02.jpg" width="420">
<img src="images/03.jpg" width="420">
<img src="images/04.jpg" width="420">
<img src="images/05.jpg" width="420">
<img src="images/06.jpg" width="420">
<img src="images/07.jpg" width="420">
<img src="images/08.jpg" width="420">

## BATONSシリーズ

[MK.1](https://github.com/Hinata-344/BATONS_MK.1_FOS) / [MK.2](https://github.com/Hinata-344/BATONS_MK.2) / [MK.3](https://github.com/Hinata-344/BATONS_MK.3_MAICR) / **MK.4** / [MK.5](https://github.com/Hinata-344/BATONS_MK.5_Tricycle) / [MK.6](https://github.com/Hinata-344/BATONS_MK.6_QuickBlast) / [MK.7](https://github.com/Hinata-344/BATONS_MK.7_RhinoBike) / [MK.8](https://github.com/Hinata-344/BATONS_MK.8_BigLion) / [MK.9](https://github.com/Hinata-344/BATONS_MK.9_TankGun) / [MK.10](https://github.com/Hinata-344/BATONS_MK.10_WildRush) / [MK.11](https://github.com/Hinata-344/BATONS_MK.11_Diablo) / [MK.12](https://github.com/Hinata-344/BATONS_MK.12_Advance) / [MK.13](https://github.com/Hinata-344/BATONS_MK.13_TinyCompanion) / [MK.14](https://github.com/Hinata-344/BATONS_MK.14_Tony2) / [MK.15](https://github.com/Hinata-344/BATONS_MK.15_RollingShell) / [MK.16](https://github.com/Hinata-344/BATONS_MK.16_SparkleChaser) / [MK.17](https://github.com/Hinata-344/BATONS_MK.17_Beak) / [MK.18](https://github.com/Hinata-344/BATONS_MK.18_Gobbler) / [MK.19](https://github.com/Hinata-344/BATONS_MK.19)
