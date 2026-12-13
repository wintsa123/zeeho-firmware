// 功能：调用 ASN1_d2i_bio 并返回其结果。
// 名称：d2i_RSA_PUBKEY_bio
// 地址：0x1e80ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * d2i_RSA_PUBKEY_bio(BIO *bp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = ASN1_d2i_bio(RSA_new,d2i_RSA_PUBKEY,bp,rsa);
  return pRVar1;
}
