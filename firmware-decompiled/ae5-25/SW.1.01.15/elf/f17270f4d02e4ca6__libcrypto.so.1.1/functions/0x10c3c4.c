// 功能：功能未能确认。
// 名称：EVP_MD_flags
// 地址：0x10c3c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong EVP_MD_flags(EVP_MD *md)

{
  return md->flags;
}
