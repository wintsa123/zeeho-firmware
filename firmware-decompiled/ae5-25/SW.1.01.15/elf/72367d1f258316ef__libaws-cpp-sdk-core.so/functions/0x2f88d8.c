// 功能：通过过程链接表转发对 EVP_PKEY_CTX_free 的调用。
// 名称：EVP_PKEY_CTX_free
// 地址：0x2f88d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_CTX_free(EVP_PKEY_CTX *ctx)

{
  EVP_PKEY_CTX_free(ctx);
  return;
}
