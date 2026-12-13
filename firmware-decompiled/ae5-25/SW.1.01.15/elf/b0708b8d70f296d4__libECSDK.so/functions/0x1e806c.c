// 功能：调用 ASN1_item_i2d_bio 并返回其结果。
// 名称：i2d_RSAPrivateKey_bio
// 地址：0x1e806c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_RSAPrivateKey_bio(BIO *bp,RSA *rsa)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_bio((ASN1_ITEM *)RSAPrivateKey_it,bp,rsa);
  return iVar1;
}
