// 功能：将调用转交给 playbackFinish。
// 名称：playbackFinish
// 地址：0x142a4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::playbackFinish() */

void __thiscall playback::ClientPlayer::playbackFinish(ClientPlayer *this)

{
  playbackFinish(this + -4);
  return;
}
