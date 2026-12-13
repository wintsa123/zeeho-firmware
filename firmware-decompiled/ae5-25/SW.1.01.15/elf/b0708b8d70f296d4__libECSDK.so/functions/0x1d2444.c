// 功能：功能未能确认；可见对 EVP_MD_CTX_cleanup、CRYPTO_free 的调用。
// 名称：EVP_MD_CTX_destroy
// 地址：0x1d2444
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_destroy(EVP_MD_CTX *ctx)

{
  if (ctx == (EVP_MD_CTX *)0x0) {
    return;
  }
  EVP_MD_CTX_cleanup(ctx);
  CRYPTO_free(ctx);
  return;
}
