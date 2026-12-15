#include <Novice.h>
#include<math.h>

const char kWindowTitle[] = "LC1B_32_ヤナイ_リョウマ_タイトル";

enum GAMESCENE {
	GAME_SCENE_TITLE,
	GAME_SCENE_PLAY,
	GAME_SCENE_GAMEOVER,
	GAME_SCENE_GAMECLEAR,
};
int gameScene = GAME_SCENE_TITLE;

// Windowsアプリでのエントリーポイント(main関数)
int WINAPI WinMain(_In_ HINSTANCE, _In_opt_ HINSTANCE, _In_ LPSTR, _In_ int) {

	// ライブラリの初期化
	Novice::Initialize(kWindowTitle, 1280, 720);

	// キー入力結果を受け取る箱
	char keys[256] = {0};
	char preKeys[256] = {0};

	// ウィンドウの×ボタンが押されるまでループ
	while (Novice::ProcessMessage() == 0) {
		// フレームの開始
		Novice::BeginFrame();

		// キー入力を受け取る
		memcpy(preKeys, keys, 256);
		Novice::GetHitKeyStateAll(keys);

		///
		/// ↓更新処理ここから
		///

		switch (gameScene) {
		
		case GAMESCENE::GAME_SCENE_TITLE: {
			// タイトルシーンの処理
			break;
		}

		case GAMESCENE::GAME_SCENE_PLAY: {
			// プレイシーンの処理
			break;
		}

		case GAMESCENE::GAME_SCENE_GAMEOVER: {
			// ゲームオーバーシーンの処理
			break;
		}

		case GAMESCENE::GAME_SCENE_GAMECLEAR: {
			// ゲームクリアシーンの処理
			break;
		}

		}


		///
		/// ↑更新処理ここまで
		///

		///
		/// ↓描画処理ここから
		///

		switch (gameScene) {

		case GAMESCENE::GAME_SCENE_TITLE: {
			// タイトルシーンの描画処理
			break;
		}

		case GAMESCENE::GAME_SCENE_PLAY: {
			// プレイシーンの描画処理
			break;
		}

		case GAMESCENE::GAME_SCENE_GAMEOVER: {
			// ゲームオーバーシーンの描画処理
			break;
		}

		case GAMESCENE::GAME_SCENE_GAMECLEAR: {
			// ゲームクリアシーンの描画処理
			break;
		}

		}


		///
		/// ↑描画処理ここまで
		///

		// フレームの終了
		Novice::EndFrame();

		// ESCキーが押されたらループを抜ける
		if (preKeys[DIK_ESCAPE] == 0 && keys[DIK_ESCAPE] != 0) {
			break;
		}
	}

	// ライブラリの終了
	Novice::Finalize();
	return 0;
}
