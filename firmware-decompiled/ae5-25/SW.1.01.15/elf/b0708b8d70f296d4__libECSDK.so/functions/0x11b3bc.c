// 功能：ECContext：设置 PhoneConnected。
// 名称：setPhoneConnected
// 地址：0x11b3bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setPhoneConnected(bool) */

void __thiscall CarbitECSDK::ECContext::setPhoneConnected(ECContext *this,bool param_1)

{
  DataMemoryBarrier(0x1b);
  this[0x1a9] = (ECContext)param_1;
  DataMemoryBarrier(0x1b);
  return;
}
