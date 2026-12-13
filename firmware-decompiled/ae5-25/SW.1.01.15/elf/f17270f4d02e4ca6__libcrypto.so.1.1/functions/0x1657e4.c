// 功能：将调用转交给 ASN1_item_free。
// 名称：IPAddressRange_free
// 地址：0x1657e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void IPAddressRange_free(IPAddressRange *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)IPAddressRange_it);
  return;
}
