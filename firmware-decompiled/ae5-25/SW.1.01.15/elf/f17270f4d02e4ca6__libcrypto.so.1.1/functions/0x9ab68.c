// 功能：实现 CMAC_CTX_free：清理、释放相关资源或注销对象；调用 CMAC_CTX_cleanup、EVP_CIPHER_CTX_free、CRYPTO_free，根据条件分支处理。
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
