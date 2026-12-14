// 功能：实现 geteuid：处理相关业务逻辑；调用 software_interrupt，返回处理结果。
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
