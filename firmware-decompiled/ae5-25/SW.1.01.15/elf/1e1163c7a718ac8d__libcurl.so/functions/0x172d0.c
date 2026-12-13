// 功能：通过过程链接表转发对 MD4_Init 的调用。
// 名称：MD4_Init
// 地址：0x172d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MD4_Init(MD4_CTX *c)

{
  int iVar1;

  iVar1 = MD4_Init(c);
  return iVar1;
}
