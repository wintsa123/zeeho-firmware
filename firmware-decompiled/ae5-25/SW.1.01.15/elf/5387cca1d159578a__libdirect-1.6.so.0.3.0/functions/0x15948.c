// 功能：通过过程链接表转发对 clock_getres 的调用。
// 名称：clock_getres
// 地址：0x15948
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_getres(clockid_t __clock_id,timespec *__res)

{
  int iVar1;

  iVar1 = clock_getres(__clock_id,__res);
  return iVar1;
}
