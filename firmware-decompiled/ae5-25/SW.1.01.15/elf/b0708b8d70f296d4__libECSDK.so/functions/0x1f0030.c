// 功能：将调用转交给 ASN1_item_free。
// 名称：PROXY_CERT_INFO_EXTENSION_free
// 地址：0x1f0030
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PROXY_CERT_INFO_EXTENSION_free(PROXY_CERT_INFO_EXTENSION *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PROXY_CERT_INFO_EXTENSION_it);
  return;
}
