// 功能：通过过程链接表转发对 CarbitECSDK::ECSDK::getInstance 的调用。
// 名称：getInstance
// 地址：0x3d538
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarbitECSDK::ECSDK::getInstance(void)

{
  getInstance();
  return;
}
