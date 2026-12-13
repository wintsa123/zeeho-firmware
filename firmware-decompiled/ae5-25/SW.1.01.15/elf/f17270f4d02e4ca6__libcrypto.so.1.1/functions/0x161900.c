// 功能：调用 ASN1_item_i2d_bio 并返回其结果。
// 名称：i2d_RSAPublicKey_bio
// 地址：0x161900
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_RSAPublicKey_bio(BIO *bp,RSA *rsa)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_bio((ASN1_ITEM *)RSAPublicKey_it,bp,rsa);
  return iVar1;
}
