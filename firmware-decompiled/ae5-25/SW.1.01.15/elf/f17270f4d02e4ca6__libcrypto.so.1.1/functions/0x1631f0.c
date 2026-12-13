// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_X509_PUBKEY
// 地址：0x1631f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_PUBKEY * d2i_X509_PUBKEY(X509_PUBKEY **a,uchar **in,long len)

{
  X509_PUBKEY *pXVar1;

  pXVar1 = (X509_PUBKEY *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_PUBKEY_it);
  return pXVar1;
}
