// 功能：AEvent：设置 UserData。
// 名称：setUserData
// 地址：0x187950
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::setUserData(void*) */

void __thiscall CarbitECSDK::AEvent::setUserData(AEvent *this,void *param_1)

{
  *(void **)(this + 0x84) = param_1;
  return;
}
