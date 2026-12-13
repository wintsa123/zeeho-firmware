// 功能：通过过程链接表转发对 SHA384_Init 的调用。
// 名称：SHA384_Init
// 地址：0xe802c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA384_Init(SHA512_CTX *c)

{
  int iVar1;

  iVar1 = SHA384_Init(c);
  return iVar1;
}
