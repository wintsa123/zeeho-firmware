// 功能：将调用转交给 ASN1_item_free。
// 名称：X509_NAME_ENTRY_free
// 地址：0x1627e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_NAME_ENTRY_free(X509_NAME_ENTRY *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)X509_NAME_ENTRY_it);
  return;
}
