// 功能：调用 ASN1_item_i2d_bio 并返回其结果。
// 名称：i2d_PKCS12_bio
// 地址：0x1f2b48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS12_bio(BIO *bp,PKCS12 *p12)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_bio((ASN1_ITEM *)PKCS12_it,bp,p12);
  return iVar1;
}
