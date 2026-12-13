// 功能：将调用转交给 ASN1_item_free。
// 名称：X509_VAL_free
// 地址：0x76d94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_VAL_free(X509_VAL *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)X509_VAL_it);
  return;
}
