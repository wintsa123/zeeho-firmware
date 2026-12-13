// 功能：功能未能确认。
// 名称：EVP_MD_type
// 地址：0x1d4478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_MD_type(EVP_MD *md)

{
  return md->type;
}
