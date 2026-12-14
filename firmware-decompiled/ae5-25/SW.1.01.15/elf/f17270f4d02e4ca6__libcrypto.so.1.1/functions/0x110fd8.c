// 功能：实现 EVP_PKEY_CTX_get_app_data：查询、读取或获取所需数据；返回处理结果。
// 名称：EVP_PKEY_CTX_get_app_data
// 地址：0x110fd8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * EVP_PKEY_CTX_get_app_data(EVP_PKEY_CTX *ctx)

{
  return *(void **)(ctx + 0x18);
}
