// 功能：通过过程链接表转发对 HMAC_Init 的调用。
// 名称：HMAC_Init
// 地址：0xe5e0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int HMAC_Init(HMAC_CTX *ctx,void *key,int len,EVP_MD *md)

{
  int iVar1;

  iVar1 = HMAC_Init(ctx,key,len,md);
  return iVar1;
}
