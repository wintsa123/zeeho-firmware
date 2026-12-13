// 功能：调用 ASN1_i2d_bio 并返回其结果。
// 名称：i2d_PKCS8_bio
// 地址：0x161d70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS8_bio(BIO *bp,X509_SIG *p8)

{
  int iVar1;

  iVar1 = ASN1_i2d_bio(i2d_X509_SIG + 1,bp,(uchar *)p8);
  return iVar1;
}
