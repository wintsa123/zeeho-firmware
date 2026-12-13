// 功能：将调用转交给 ASN1_item_free。
// 名称：OCSP_REVOKEDINFO_free
// 地址：0x122474
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OCSP_REVOKEDINFO_free(OCSP_REVOKEDINFO *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)OCSP_REVOKEDINFO_it);
  return;
}
