// 功能：通过过程链接表转发对 __ctype_b_loc 的调用。
// 名称：__ctype_b_loc
// 地址：0x1192c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;

  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}
