// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_set_flags 的调用。
// 名称：EVP_CIPHER_CTX_set_flags
// 地址：0xdeb3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_CIPHER_CTX_set_flags(EVP_CIPHER_CTX *ctx,int flags)

{
  EVP_CIPHER_CTX_set_flags(ctx,flags);
  return;
}
