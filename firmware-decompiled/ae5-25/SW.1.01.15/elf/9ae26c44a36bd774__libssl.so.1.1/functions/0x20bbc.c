// 功能：通过过程链接表转发对 COMP_zlib 的调用。
// 名称：COMP_zlib
// 地址：0x20bbc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

COMP_METHOD * COMP_zlib(void)

{
  COMP_METHOD *pCVar1;

  pCVar1 = COMP_zlib();
  return pCVar1;
}
