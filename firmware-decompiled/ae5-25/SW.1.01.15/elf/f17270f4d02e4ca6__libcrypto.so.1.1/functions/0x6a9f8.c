// 功能：将 mask 写入 DAT_001db7bc。
// 名称：ASN1_STRING_set_default_mask
// 地址：0x6a9f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_STRING_set_default_mask(ulong mask)

{
  DAT_001db7bc = mask;
  return;
}
