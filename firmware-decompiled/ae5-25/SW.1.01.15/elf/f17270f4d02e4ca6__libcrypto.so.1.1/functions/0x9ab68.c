// 功能：功能未能确认；可见对 CMAC_CTX_cleanup、EVP_CIPHER_CTX_free 的调用。
// 名称：CMAC_CTX_free
// 地址：0x9ab68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CMAC_CTX_free(CMAC_CTX *ctx)

{
  if (ctx == (CMAC_CTX *)0x0) {
    return;
  }
  CMAC_CTX_cleanup(ctx);
  EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)ctx);
  CRYPTO_free(ctx);
  return;
}
