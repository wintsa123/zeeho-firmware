// 功能：将调用转交给 transform。
// 名称：transform
// 地址：0x14620
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ServerPlayer::transform(Parameter*) */

void __thiscall playback::ServerPlayer::transform(ServerPlayer *this,Parameter *param_1)

{
  transform(this + -0x18,param_1);
  return;
}
