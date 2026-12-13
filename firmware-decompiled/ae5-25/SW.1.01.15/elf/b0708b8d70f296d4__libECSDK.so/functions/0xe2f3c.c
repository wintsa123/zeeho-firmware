// 功能：通过过程链接表转发对 CarbitECSDK::AEvent::waitEventHandle 的调用。
// 名称：waitEventHandle
// 地址：0xe2f3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CarbitECSDK::AEvent::waitEventHandle(void)

{
  waitEventHandle();
  return;
}
