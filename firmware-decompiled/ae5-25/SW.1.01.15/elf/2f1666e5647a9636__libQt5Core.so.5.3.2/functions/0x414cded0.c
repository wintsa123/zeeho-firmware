// 功能：通过过程链接表转发对 nanosleep 的调用。
// 名称：nanosleep
// 地址：0x414cded0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;

  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}
