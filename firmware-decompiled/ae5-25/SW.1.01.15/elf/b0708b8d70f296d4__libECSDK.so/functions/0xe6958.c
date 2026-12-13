// 功能：通过过程链接表转发对 CMAC_Update 的调用。
// 名称：CMAC_Update
// 地址：0xe6958
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMAC_Update(CMAC_CTX *ctx,void *data,size_t dlen)

{
  int iVar1;

  iVar1 = CMAC_Update(ctx,data,dlen);
  return iVar1;
}
