// 功能：实现 positionChanged：处理相关业务逻辑；调用 playback::ClientPlayer::positionChanged，返回处理结果。
// 名称：positionChanged
// 地址：0x151b4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::positionChanged(long long) */

void __thiscall playback::ClientPlayer::positionChanged(ClientPlayer *this,longlong param_1)

{
  undefined4 in_r1;

  positionChanged(CONCAT44(in_r1,this + -4));
  return;
}
