// 功能：功能未能确认；可见对 EVP_DigestUpdate 的调用。
// 名称：HMAC_Update
// 地址：0x1fa6a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int HMAC_Update(HMAC_CTX *ctx,uchar *data,size_t len)

{
  int iVar1;

  if (ctx->md == (EVP_MD *)0x0) {
    return 0;
  }
  iVar1 = EVP_DigestUpdate(&ctx->md_ctx,data,len);
  return iVar1;
}
