// 功能：将调用转交给 ASN1_item_free。
// 名称：X509_CRL_INFO_free
// 地址：0x162574
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_CRL_INFO_free(X509_CRL_INFO *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)X509_CRL_INFO_it);
  return;
}
