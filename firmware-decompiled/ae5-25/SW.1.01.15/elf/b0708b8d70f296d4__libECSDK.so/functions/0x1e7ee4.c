// 功能：调用 ASN1_item_i2d_bio 并返回其结果。
// 名称：i2d_PKCS7_bio
// 地址：0x1e7ee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS7_bio(BIO *bp,PKCS7 *p7)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_bio((ASN1_ITEM *)PKCS7_it,bp,p7);
  return iVar1;
}
