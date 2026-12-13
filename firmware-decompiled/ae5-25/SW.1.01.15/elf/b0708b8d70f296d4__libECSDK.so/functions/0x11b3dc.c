// 功能：ECContext：设置 MirrorRequestReconnect。
// 名称：setMirrorRequestReconnect
// 地址：0x11b3dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setMirrorRequestReconnect(bool) */

void __thiscall CarbitECSDK::ECContext::setMirrorRequestReconnect(ECContext *this,bool param_1)

{
  DataMemoryBarrier(0x1b);
  this[0x1ab] = (ECContext)param_1;
  DataMemoryBarrier(0x1b);
  return;
}
