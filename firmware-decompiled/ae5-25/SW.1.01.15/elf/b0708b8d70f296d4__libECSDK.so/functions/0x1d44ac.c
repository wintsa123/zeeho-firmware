// 功能：功能未能确认。
// 名称：EVP_MD_flags
// 地址：0x1d44ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong EVP_MD_flags(EVP_MD *md)

{
  return md->flags;
}
