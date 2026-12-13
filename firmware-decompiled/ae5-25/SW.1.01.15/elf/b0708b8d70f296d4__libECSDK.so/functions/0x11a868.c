// 功能：ECContext：判断是否为 DisableAoaHID。
// 名称：isDisableAoaHID
// 地址：0x11a868
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::isDisableAoaHID() */

ECContext __thiscall CarbitECSDK::ECContext::isDisableAoaHID(ECContext *this)

{
  return this[0x298c];
}
