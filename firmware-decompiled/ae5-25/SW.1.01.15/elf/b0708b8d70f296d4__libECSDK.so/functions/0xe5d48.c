// 功能：通过过程链接表转发对 HMAC_CTX_copy 的调用。
// 名称：HMAC_CTX_copy
// 地址：0xe5d48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int HMAC_CTX_copy(HMAC_CTX *dctx,HMAC_CTX *sctx)

{
  int iVar1;

  iVar1 = HMAC_CTX_copy(dctx,sctx);
  return iVar1;
}
