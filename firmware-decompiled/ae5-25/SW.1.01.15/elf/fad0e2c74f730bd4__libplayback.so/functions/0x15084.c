// 功能：将调用转交给 notify。
// 名称：notify
// 地址：0x15084
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::notify(unsigned int, unsigned int) */

void __thiscall playback::ClientPlayer::notify(ClientPlayer *this,uint param_1,uint param_2)

{
  notify((uint)(this + -8),param_1);
  return;
}
