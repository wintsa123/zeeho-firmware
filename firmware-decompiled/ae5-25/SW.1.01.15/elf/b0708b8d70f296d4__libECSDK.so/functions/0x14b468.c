// 功能：功能未能确认；可见对 mDNSPlatformTCPCloseConnection、mDNSPlatformMemFree 的调用。
// 名称：DisposeTCPConn
// 地址：0x14b468
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DisposeTCPConn(void *param_1)

{
  mDNSPlatformTCPCloseConnection(*(undefined4 *)((int)param_1 + 4));
  if (*(void **)((int)param_1 + 0x2324) != (void *)0x0) {
    mDNSPlatformMemFree(*(void **)((int)param_1 + 0x2324));
  }
  mDNSPlatformMemFree(param_1);
  return;
}
