// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_RSAPrivateKey
// 地址：0x137fec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA * d2i_RSAPrivateKey(RSA **a,uchar **in,long len)

{
  RSA *pRVar1;

  pRVar1 = (RSA *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)RSAPrivateKey_it);
  return pRVar1;
}
