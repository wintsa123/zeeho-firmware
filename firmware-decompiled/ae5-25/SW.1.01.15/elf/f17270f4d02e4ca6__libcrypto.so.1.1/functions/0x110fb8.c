// 功能：实现 EVP_PKEY_CTX_get_operation：查询、读取或获取所需数据；返回处理结果。
// 名称：EVP_PKEY_CTX_get_operation
// 地址：0x110fb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_CTX_get_operation(EVP_PKEY_CTX *ctx)

{
  return *(int *)(ctx + 0x10);
}
