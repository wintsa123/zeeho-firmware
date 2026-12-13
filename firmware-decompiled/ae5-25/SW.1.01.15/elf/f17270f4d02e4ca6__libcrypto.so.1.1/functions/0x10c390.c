// 功能：功能未能确认。
// 名称：EVP_MD_type
// 地址：0x10c390
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_MD_type(EVP_MD *md)

{
  return md->type;
}
