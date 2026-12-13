// 功能：将调用转交给 ASN1_item_free。
// 名称：GENERAL_NAMES_free
// 地址：0x16c1d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void GENERAL_NAMES_free(GENERAL_NAMES *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)GENERAL_NAMES_it);
  return;
}
