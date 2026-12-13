// 功能：调用 ASN1_d2i_bio 并返回其结果。
// 名称：d2i_PKCS8_bio
// 地址：0x161d48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_SIG * d2i_PKCS8_bio(BIO *bp,X509_SIG **p8)

{
  X509_SIG *pXVar1;

  pXVar1 = ASN1_d2i_bio(X509_SIG_new + 1,d2i_X509_SIG + 1,bp,p8);
  return pXVar1;
}
