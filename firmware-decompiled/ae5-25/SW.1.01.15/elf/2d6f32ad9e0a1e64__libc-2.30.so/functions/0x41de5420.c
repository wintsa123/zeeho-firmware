// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：geteuid
// 地址：0x41de5420
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
  __uid_t in_r0;

  software_interrupt(0);
  return in_r0;
}
