// 功能：功能未能确认。
// 名称：EVP_MD_block_size
// 地址：0x10c38c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_MD_block_size(EVP_MD *md)

{
  return (int)md->sign;
}
