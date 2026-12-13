// 功能：功能未能确认；可见对 HMAC_CTX_reset、HMAC_Init_ex 的调用。
// 名称：HMAC_Init
// 地址：0x112130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int HMAC_Init(HMAC_CTX *ctx,void *key,int len,EVP_MD *md)

{
  int iVar1;

  if (key != (void *)0x0 && md != (EVP_MD *)0x0) {
    HMAC_CTX_reset();
  }
  iVar1 = HMAC_Init_ex(ctx,key,len,md,(ENGINE *)0x0);
  return iVar1;
}
