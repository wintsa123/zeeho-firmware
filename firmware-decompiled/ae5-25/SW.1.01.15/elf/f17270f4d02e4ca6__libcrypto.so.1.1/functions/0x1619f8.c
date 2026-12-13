// 功能：调用 ASN1_i2d_bio 并返回其结果。
// 名称：i2d_DSAPrivateKey_bio
// 地址：0x1619f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_DSAPrivateKey_bio(BIO *bp,DSA *dsa)

{
  int iVar1;

  iVar1 = ASN1_i2d_bio(i2d_DSAPrivateKey + 1,bp,(uchar *)dsa);
  return iVar1;
}
