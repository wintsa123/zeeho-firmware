// 功能：PePlayer：读取 速度。
// 名称：getSpeed
// 地址：0x15560
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::getSpeed() */

undefined4 __thiscall playback::PePlayer::getSpeed(PePlayer *this)

{
  return (int)*(undefined8 *)(this + 0x30);
}
