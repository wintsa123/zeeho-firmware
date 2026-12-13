// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_PROXY_CERT_INFO_EXTENSION
// 地址：0x16dd74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PROXY_CERT_INFO_EXTENSION *
d2i_PROXY_CERT_INFO_EXTENSION(PROXY_CERT_INFO_EXTENSION **a,uchar **in,long len)

{
  PROXY_CERT_INFO_EXTENSION *pPVar1;

  pPVar1 = (PROXY_CERT_INFO_EXTENSION *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PROXY_CERT_INFO_EXTENSION_it);
  return pPVar1;
}
