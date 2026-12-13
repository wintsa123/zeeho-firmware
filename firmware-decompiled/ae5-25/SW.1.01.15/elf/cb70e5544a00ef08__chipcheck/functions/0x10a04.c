// 功能：通过过程链接表转发对 timerfd_settime 的调用。
// 名称：timerfd_settime
// 地址：0x10a04
// 组件：chipcheck
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timerfd_settime(int __ufd,int __flags,itimerspec *__utmr,itimerspec *__otmr)

{
  int iVar1;

  iVar1 = timerfd_settime(__ufd,__flags,__utmr,__otmr);
  return iVar1;
}
