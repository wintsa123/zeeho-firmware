// 功能：通过过程链接表转发对 EVP_PKEY_CTX_get_data 的调用。
// 名称：EVP_PKEY_CTX_get_data
// 地址：0x149e8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EVP_PKEY_CTX_get_data(EVP_PKEY_CTX *ctx)

{
  void *pvVar1;

  pvVar1 = EVP_PKEY_CTX_get_data(ctx);
  return pvVar1;
}
