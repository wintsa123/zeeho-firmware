// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_reset、CRYPTO_free 的调用。
// 名称：EVP_CIPHER_CTX_free
// 地址：0x10b1f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_CIPHER_CTX_free(EVP_CIPHER_CTX *a)

{
  EVP_CIPHER_CTX_reset();
  CRYPTO_free(a);
  return;
}
