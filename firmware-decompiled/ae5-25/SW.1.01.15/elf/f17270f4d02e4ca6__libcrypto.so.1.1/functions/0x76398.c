// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_X509_ALGORS
// 地址：0x76398
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ALGORS * d2i_X509_ALGORS(X509_ALGORS **a,uchar **in,long len)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_ALGORS_it);
  return (X509_ALGORS *)pAVar1;
}
