// 功能：调用 ASN1_item_d2i_bio 并返回其结果。
// 名称：d2i_X509_bio
// 地址：0x1615f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * d2i_X509_bio(BIO *bp,X509 **x509)

{
  X509 *pXVar1;

  pXVar1 = ASN1_item_d2i_bio((ASN1_ITEM *)X509_it,bp,x509);
  return pXVar1;
}
