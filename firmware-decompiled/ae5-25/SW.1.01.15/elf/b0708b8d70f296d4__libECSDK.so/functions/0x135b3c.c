// 功能：OTAManager：设置 OTAListener。
// 名称：setOTAListener
// 地址：0x135b3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::setOTAListener(void*) */

void __thiscall CarbitECSDK::OTAManager::setOTAListener(OTAManager *this,void *param_1)

{
  *(void **)(this + 0xa8) = param_1;
  return;
}
