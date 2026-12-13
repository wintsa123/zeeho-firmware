// 功能：通过过程链接表转发对 MD5_Init 的调用。
// 名称：MD5_Init
// 地址：0x21aa0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MD5_Init(MD5_CTX *c)

{
  int iVar1;

  iVar1 = MD5_Init(c);
  return iVar1;
}
