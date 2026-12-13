// 功能：PePlayer：打开 FileThread。
// 名称：openFileThread
// 地址：0x16978
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::openFileThread(void*) */

void playback::PePlayer::openFileThread(void *param_1)

{
  openMediaFile(mStatic);
  return;
}
