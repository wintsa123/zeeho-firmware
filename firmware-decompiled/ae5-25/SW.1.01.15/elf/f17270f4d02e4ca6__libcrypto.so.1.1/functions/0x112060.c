// 功能：功能未能确认；可见对 EVP_MD_CTX_reset、OPENSSL_cleanse 的调用。
// 名称：HMAC_CTX_free
// 地址：0x112060
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void HMAC_CTX_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  EVP_MD_CTX_reset(param_1[2]);
  EVP_MD_CTX_reset(param_1[3]);
  EVP_MD_CTX_reset(param_1[1]);
  *param_1 = 0;
  param_1[4] = 0;
  OPENSSL_cleanse(param_1 + 5,0x90);
  EVP_MD_CTX_free(param_1[2]);
  EVP_MD_CTX_free(param_1[3]);
  EVP_MD_CTX_free(param_1[1]);
  CRYPTO_free(param_1);
  return;
}
