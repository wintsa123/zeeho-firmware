// 功能：将 mask 写入 DAT_00362d84。
// 名称：ASN1_STRING_set_default_mask
// 地址：0x213c88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_STRING_set_default_mask(ulong mask)

{
  DAT_00362d84 = mask;
  return;
}
