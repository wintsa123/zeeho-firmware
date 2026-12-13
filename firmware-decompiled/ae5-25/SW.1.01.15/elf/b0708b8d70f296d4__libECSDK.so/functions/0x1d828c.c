// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_X509_NAME_ENTRY
// 地址：0x1d828c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY * d2i_X509_NAME_ENTRY(X509_NAME_ENTRY **a,uchar **in,long len)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = (X509_NAME_ENTRY *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_NAME_ENTRY_it)
  ;
  return pXVar1;
}
