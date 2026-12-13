// 功能：功能未能确认；可见对 mDNSPlatformMemZero、sigaction 的调用。
// 名称：mDNSPosixIgnoreSignalInEventLoop
// 地址：0x1480d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNSPosixIgnoreSignalInEventLoop(int param_1)

{
  int iVar1;
  _union_1051 local_9c [36];

  mDNSPlatformMemZero(local_9c,0x8c);
  local_9c[0].sa_handler = (__sighandler_t)0x0;
  iVar1 = sigaction(param_1,(sigaction *)local_9c,(sigaction *)0x0);
  sigdelset((sigset_t *)&DAT_0036d4ac,param_1);
  return iVar1;
}
