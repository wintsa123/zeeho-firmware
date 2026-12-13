// 功能：将调用转交给 speedChanged。
// 名称：speedChanged
// 地址：0x15210
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::speedChanged(double) */

void __thiscall playback::ClientPlayer::speedChanged(ClientPlayer *this,double param_1)

{
  speedChanged(param_1);
  return;
}
