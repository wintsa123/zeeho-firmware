// 功能：实现 EVP_MD_type：处理相关业务逻辑；返回处理结果。
// 名称：EVP_MD_type
// 地址：0x1d4478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_MD_type(EVP_MD *md)

{
  return md->type;
}
