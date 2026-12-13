// 功能：将调用转交给 ASN1_item_free。
// 名称：BASIC_CONSTRAINTS_free
// 地址：0x169ae0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BASIC_CONSTRAINTS_free(BASIC_CONSTRAINTS *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)BASIC_CONSTRAINTS_it);
  return;
}
