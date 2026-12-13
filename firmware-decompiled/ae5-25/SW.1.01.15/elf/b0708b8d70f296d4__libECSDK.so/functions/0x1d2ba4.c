// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cleanup、CRYPTO_free 的调用。
// 名称：EVP_CIPHER_CTX_free
// 地址：0x1d2ba4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_CIPHER_CTX_free(EVP_CIPHER_CTX *a)

{
  if (a == (EVP_CIPHER_CTX *)0x0) {
    return;
  }
  EVP_CIPHER_CTX_cleanup(a);
  CRYPTO_free(a);
  return;
}
