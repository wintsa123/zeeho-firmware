// 功能：将调用转交给 ASN1_item_free。
// 名称：NETSCAPE_SPKI_free
// 地址：0x76d3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NETSCAPE_SPKI_free(NETSCAPE_SPKI *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)NETSCAPE_SPKI_it);
  return;
}
