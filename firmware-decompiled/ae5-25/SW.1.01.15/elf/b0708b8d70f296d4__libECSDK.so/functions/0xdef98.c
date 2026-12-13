// 功能：通过过程链接表转发对 SHA512_Init 的调用。
// 名称：SHA512_Init
// 地址：0xdef98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA512_Init(SHA512_CTX *c)

{
  int iVar1;

  iVar1 = SHA512_Init(c);
  return iVar1;
}
