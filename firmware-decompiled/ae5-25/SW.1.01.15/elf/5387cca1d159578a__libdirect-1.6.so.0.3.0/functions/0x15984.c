// 功能：通过过程链接表转发对 clock_settime 的调用。
// 名称：clock_settime
// 地址：0x15984
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_settime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;

  iVar1 = clock_settime(__clock_id,__tp);
  return iVar1;
}
