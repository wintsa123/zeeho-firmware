// 功能：将调用转交给 ASN1_item_free。
// 名称：X509_SIG_free
// 地址：0x76c6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_SIG_free(X509_SIG *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)X509_SIG_it);
  return;
}
