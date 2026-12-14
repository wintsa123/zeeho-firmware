// 功能：实现 mDNSPosixIgnoreSignalInEventLoop：执行同步、等待或加解锁操作；调用 mDNSPlatformMemZero、sigaction、sigdelset，操作全局量 DAT_0036d4ac，返回处理结果。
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
