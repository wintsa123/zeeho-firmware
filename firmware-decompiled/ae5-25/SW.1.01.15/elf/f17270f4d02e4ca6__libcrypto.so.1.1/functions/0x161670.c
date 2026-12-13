// 功能：调用 ASN1_item_d2i_bio 并返回其结果。
// 名称：d2i_X509_CRL_bio
// 地址：0x161670
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_CRL * d2i_X509_CRL_bio(BIO *bp,X509_CRL **crl)

{
  X509_CRL *pXVar1;

  pXVar1 = ASN1_item_d2i_bio((ASN1_ITEM *)X509_CRL_it,bp,crl);
  return pXVar1;
}
