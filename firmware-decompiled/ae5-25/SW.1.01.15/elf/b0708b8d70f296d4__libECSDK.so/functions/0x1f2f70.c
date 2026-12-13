// 功能：将调用转交给 ASN1_item_free。
// 名称：OCSP_RESPBYTES_free
// 地址：0x1f2f70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OCSP_RESPBYTES_free(OCSP_RESPBYTES *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)OCSP_RESPBYTES_it);
  return;
}
