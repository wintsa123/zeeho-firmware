// 功能：实现 EVP_PKEY_id：处理相关业务逻辑；返回处理结果。
// 名称：EVP_PKEY_id
// 地址：0x1d3a10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_id(EVP_PKEY *pkey)

{
  return pkey->type;
}
