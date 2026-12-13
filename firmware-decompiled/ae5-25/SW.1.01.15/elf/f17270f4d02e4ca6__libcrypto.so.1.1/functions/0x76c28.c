// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_X509_SIG
// 地址：0x76c28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_SIG * d2i_X509_SIG(X509_SIG **a,uchar **in,long len)

{
  X509_SIG *pXVar1;

  pXVar1 = (X509_SIG *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_SIG_it);
  return pXVar1;
}
