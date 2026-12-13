// 功能：ECContext：设置 QTAvailable。
// 名称：setQTAvailable
// 地址：0x11b918
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setQTAvailable(bool) */

void __thiscall CarbitECSDK::ECContext::setQTAvailable(ECContext *this,bool param_1)

{
  this[0x2992] = (ECContext)param_1;
  return;
}
