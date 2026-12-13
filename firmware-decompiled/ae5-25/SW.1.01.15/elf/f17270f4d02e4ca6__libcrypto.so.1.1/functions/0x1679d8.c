// 功能：功能未能确认；可见对 ASN1_IA5STRING_free 的调用。
// 名称：NAMING_AUTHORITY_set0_authorityURL
// 地址：0x1679d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NAMING_AUTHORITY_set0_authorityURL(int param_1,undefined4 param_2)

{
  ASN1_IA5STRING_free(*(ASN1_STRING **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
