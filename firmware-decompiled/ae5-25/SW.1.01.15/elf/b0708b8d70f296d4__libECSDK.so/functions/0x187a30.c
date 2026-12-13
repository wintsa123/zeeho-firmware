// 功能：功能未能确认；可见对 SignalEvent::wait 的调用。
// 名称：waitEventHandle
// 地址：0x187a30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::waitEventHandle() */

void CarbitECSDK::AEvent::waitEventHandle(void)

{
  int in_r0;

  SignalEvent::wait((SignalEvent *)(in_r0 + 0x28));
  return;
}
