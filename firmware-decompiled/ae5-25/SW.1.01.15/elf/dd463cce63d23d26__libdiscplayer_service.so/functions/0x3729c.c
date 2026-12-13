// 功能：功能未能确认；可见对 DI_IF_Finalize 的调用。
// 名称：DI_Finalize
// 地址：0x3729c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_Finalize() */

void __thiscall spdiscplayer::DiscPlayer::DI_Finalize(DiscPlayer *this)

{
  *(undefined4 *)(this + 0x2c) = 0;
  DI_IF_Finalize();
  return;
}
