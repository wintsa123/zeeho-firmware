// 功能：PePlayer：读取 音量。
// 名称：getVolume
// 地址：0x15568
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::getVolume() */

undefined4 __thiscall playback::PePlayer::getVolume(PePlayer *this)

{
  return *(undefined4 *)(this + 0x28);
}
