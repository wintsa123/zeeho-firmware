// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_cipher 的调用。
// 名称：EVP_CIPHER_CTX_cipher
// 地址：0xe47fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_CIPHER * EVP_CIPHER_CTX_cipher(EVP_CIPHER_CTX *ctx)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_CIPHER_CTX_cipher(ctx);
  return pEVar1;
}
