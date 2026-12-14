// 功能：实现 EVP_CIPHER_CTX_free：清理、释放相关资源或注销对象；调用 EVP_CIPHER_CTX_reset、CRYPTO_free。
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
