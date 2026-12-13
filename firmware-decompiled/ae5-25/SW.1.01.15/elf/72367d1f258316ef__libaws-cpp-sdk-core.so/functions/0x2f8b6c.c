// 功能：通过过程链接表转发对 SHA512_Init 的调用。
// 名称：SHA512_Init
// 地址：0x2f8b6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SHA512_Init(SHA512_CTX *c)

{
  int iVar1;

  iVar1 = SHA512_Init(c);
  return iVar1;
}
