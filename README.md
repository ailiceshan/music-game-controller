# 音楽ゲーム用コントローラーの制作

本リポジトリは，高専時代に取り組んだ音楽ゲーム用コントローラー制作の記録をまとめたものです．

チーム開発において，主にハードウェア構成，回路設計，キー配置，入力動作確認などに取り組みました．  
就職活動等で制作物の概要を確認できるよう，画像・動画・コードを整理しています．

## 概要

本制作では，音楽ゲームで使用する専用コントローラーを自作しました．

市販キーボードではなく，ボタンやロータリーエンコーダを用いて入力装置を構成し，ゲーム操作に適したキー配置と入力処理を実現することを目的としました．

<p align="center">
  <img src="docs/images/final_product.jpg" width="60%">
</p>

## 目的

本制作の目的は，音楽ゲームに適した操作性を持つ専用コントローラーを制作することです．

特に，以下を重視しました．

- 押しやすいキー配置の設計
- ボタン入力の安定した取得
- エンコーダ入力の取得
- 回路の設計と実装
- ソフトウェアとハードウェアの連携
- 実機での動作確認

## 設計

外装や部品配置の設計を行い，ボタンやエンコーダを配置できる構造を検討しました．

<p align="center">
  <img src="docs/images/drawing.png" width="70%">
</p>

## キー配置

音楽ゲームでの操作を想定し，押しやすさと視認性を考慮してキー配置を設計しました．

<p align="center">
  <img src="docs/images/key_layout.png" width="70%">
</p>

## 回路構成

ボタンやエンコーダからの入力を取得するため，回路図を作成し，実際に配線を行いました．

<p align="center">
  <img src="docs/images/circuit_diagram.png" width="70%">
</p>

実際に制作した回路は以下です．

<p align="center">
  <img src="docs/images/actual_circuit.jpg" width="60%">
</p>

## ソフトウェア構成

入力情報を取得し，ゲーム操作に利用できるようにするため，ソフトウェア側の構成も整理しました．

<p align="center">
  <img src="docs/images/software_architecture.png" width="70%">
</p>

## 動作確認

ボタン入力とエンコーダ入力について，実機で動作確認を行いました．

### ボタン動作確認

https://github.com/ailiceshan/music-game-controller/assets

動画ファイル:

- `docs/videos/button_test.mov`

### エンコーダ動作確認

動画ファイル:

- `docs/videos/encoder_test.mov`

## ディレクトリ構成

music-game-controller/
- README.md
- docs/
  - images/
    - drawing.png
    - circuit_diagram.png
    - key_layout.png
    - software_architecture.png
    - actual_circuit.jpg
    - final_product.jpg
  - videos/
    - button_test.mov
    - encoder_test.mov
- src/
  - source code
- hardware/
- software/

## 使用した要素

- ボタン入力
- ロータリーエンコーダ
- 回路設計
- 配線作業
- 組み込みプログラミング
- 入力処理
- 実機動作確認

## 学んだこと

この制作を通じて，以下を経験しました．

- ハードウェアとソフトウェアを組み合わせたものづくり
- 回路図に基づく配線と動作確認
- ボタンやエンコーダなどの入力デバイスの扱い
- 実機で発生する不具合の原因調査
- チームでの分担開発
- 仕様を形にするための試作と改善

## Note

本リポジトリは，制作物の概要を示すことを目的としています．  
個人情報や不要な内部資料は含めていません．

## Author

Takato Maekawa
