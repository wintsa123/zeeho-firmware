// 功能：功能未能确认；可见对 durationChanged 的调用。
// 名称：durationChanged
// 地址：0x15180
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::durationChanged(long long) */

void __thiscall playback::ClientPlayer::durationChanged(ClientPlayer *this,longlong param_1)

{
  undefined4 in_r1;

  durationChanged(CONCAT44(in_r1,this + -4));
  return;
}
