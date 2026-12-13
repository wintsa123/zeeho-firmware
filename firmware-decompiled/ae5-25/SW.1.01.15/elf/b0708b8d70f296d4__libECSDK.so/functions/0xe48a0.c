// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_test_flags 的调用。
// 名称：EVP_CIPHER_CTX_test_flags
// 地址：0xe48a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_test_flags(EVP_CIPHER_CTX *ctx,int flags)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_test_flags(ctx,flags);
  return iVar1;
}
