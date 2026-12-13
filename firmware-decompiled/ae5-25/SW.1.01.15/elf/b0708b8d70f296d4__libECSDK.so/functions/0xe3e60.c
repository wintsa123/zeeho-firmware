// 功能：通过过程链接表转发对 EVP_PKEY_CTX_dup 的调用。
// 名称：EVP_PKEY_CTX_dup
// 地址：0xe3e60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_CTX * EVP_PKEY_CTX_dup(EVP_PKEY_CTX *ctx)

{
  EVP_PKEY_CTX *pEVar1;

  pEVar1 = EVP_PKEY_CTX_dup(ctx);
  return pEVar1;
}
