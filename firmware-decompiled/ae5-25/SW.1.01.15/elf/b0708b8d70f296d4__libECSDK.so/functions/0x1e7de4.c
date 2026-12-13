// 功能：调用 ASN1_item_i2d_bio 并返回其结果。
// 名称：i2d_X509_bio
// 地址：0x1e7de4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_X509_bio(BIO *bp,X509 *x509)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_bio((ASN1_ITEM *)X509_it,bp,x509);
  return iVar1;
}
