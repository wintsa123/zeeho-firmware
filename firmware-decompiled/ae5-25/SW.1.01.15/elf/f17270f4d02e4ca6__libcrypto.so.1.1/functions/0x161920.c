// 功能：调用 ASN1_i2d_bio 并返回其结果。
// 名称：i2d_RSA_PUBKEY_bio
// 地址：0x161920
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_RSA_PUBKEY_bio(BIO *bp,RSA *rsa)

{
  int iVar1;

  iVar1 = ASN1_i2d_bio(i2d_RSA_PUBKEY + 1,bp,(uchar *)rsa);
  return iVar1;
}
