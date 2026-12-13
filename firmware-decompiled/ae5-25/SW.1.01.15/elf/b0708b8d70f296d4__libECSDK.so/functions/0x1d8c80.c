// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_X509_CERT_AUX
// 地址：0x1d8c80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_CERT_AUX * d2i_X509_CERT_AUX(X509_CERT_AUX **a,uchar **in,long len)

{
  X509_CERT_AUX *pXVar1;

  pXVar1 = (X509_CERT_AUX *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_CERT_AUX_it);
  return pXVar1;
}
