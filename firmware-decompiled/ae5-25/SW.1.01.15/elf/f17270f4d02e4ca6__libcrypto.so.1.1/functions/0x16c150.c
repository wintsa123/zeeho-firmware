// 功能：将调用转交给 ASN1_item_free。
// 名称：EDIPARTYNAME_free
// 地址：0x16c150
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EDIPARTYNAME_free(EDIPARTYNAME *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)EDIPARTYNAME_it);
  return;
}
