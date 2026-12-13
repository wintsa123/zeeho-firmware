// 功能：将调用转交给 ASN1_item_free。
// 名称：NETSCAPE_SPKAC_free
// 地址：0x76ce4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NETSCAPE_SPKAC_free(NETSCAPE_SPKAC *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)NETSCAPE_SPKAC_it);
  return;
}
