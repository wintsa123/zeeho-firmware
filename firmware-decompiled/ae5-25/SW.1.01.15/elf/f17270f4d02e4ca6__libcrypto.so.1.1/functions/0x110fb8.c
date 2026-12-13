// 功能：功能未能确认。
// 名称：EVP_PKEY_CTX_get_operation
// 地址：0x110fb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_CTX_get_operation(EVP_PKEY_CTX *ctx)

{
  return *(int *)(ctx + 0x10);
}
