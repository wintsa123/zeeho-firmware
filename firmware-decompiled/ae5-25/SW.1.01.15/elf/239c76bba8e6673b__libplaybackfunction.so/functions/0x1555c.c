// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：state
// 地址：0x1555c
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::state() */

undefined4 __thiscall playback::PePlayer::state(PePlayer *this)

{
  return *(undefined4 *)(this + 0xc);
}
