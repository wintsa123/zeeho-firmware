// 功能：将调用转交给 ASN1_item_free。
// 名称：X509_REVOKED_free
// 地址：0x1d9394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_REVOKED_free(X509_REVOKED *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)X509_REVOKED_it);
  return;
}
