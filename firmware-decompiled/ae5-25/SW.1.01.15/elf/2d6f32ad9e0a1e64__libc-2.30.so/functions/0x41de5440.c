// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：getegid
// 地址：0x41de5440
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getegid(void)

{
  __gid_t in_r0;

  software_interrupt(0);
  return in_r0;
}
