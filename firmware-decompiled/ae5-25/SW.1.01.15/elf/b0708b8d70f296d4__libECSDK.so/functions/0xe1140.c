// 功能：通过过程链接表转发对 CMAC_CTX_copy 的调用。
// 名称：CMAC_CTX_copy
// 地址：0xe1140
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMAC_CTX_copy(CMAC_CTX *out,CMAC_CTX *in)

{
  int iVar1;

  iVar1 = CMAC_CTX_copy(out,in);
  return iVar1;
}
