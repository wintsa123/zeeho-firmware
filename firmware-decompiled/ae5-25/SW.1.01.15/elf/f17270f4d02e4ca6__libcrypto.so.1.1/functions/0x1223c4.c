// 功能：将调用转交给 ASN1_item_free。
// 名称：OCSP_RESPONSE_free
// 地址：0x1223c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OCSP_RESPONSE_free(OCSP_RESPONSE *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)OCSP_RESPONSE_it);
  return;
}
