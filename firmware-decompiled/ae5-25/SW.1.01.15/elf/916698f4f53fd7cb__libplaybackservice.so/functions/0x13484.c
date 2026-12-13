// 功能：通过过程链接表转发对 playback::PePlayer::state 的调用。
// 名称：state
// 地址：0x13484
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void playback::PePlayer::state(void)

{
  state();
  return;
}
