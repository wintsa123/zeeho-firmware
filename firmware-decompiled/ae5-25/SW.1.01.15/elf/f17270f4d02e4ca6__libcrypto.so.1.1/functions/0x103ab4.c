// 功能：功能未能确认；可见对 EVP_MD_CTX_reset、CRYPTO_free 的调用。
// 名称：EVP_MD_CTX_free
// 地址：0x103ab4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_free(void *param_1)

{
  EVP_MD_CTX_reset();
  CRYPTO_free(param_1);
  return;
}
