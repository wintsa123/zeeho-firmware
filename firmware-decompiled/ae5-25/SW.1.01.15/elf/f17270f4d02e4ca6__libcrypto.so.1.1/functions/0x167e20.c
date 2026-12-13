// 功能：将调用转交给 ASN1_item_free。
// 名称：AUTHORITY_KEYID_free
// 地址：0x167e20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void AUTHORITY_KEYID_free(AUTHORITY_KEYID *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)AUTHORITY_KEYID_it);
  return;
}
