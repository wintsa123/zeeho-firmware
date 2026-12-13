// 功能：调用 ASN1_d2i_bio 并返回其结果。
// 名称：d2i_PKCS8_PRIV_KEY_INFO_bio
// 地址：0x161e8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * d2i_PKCS8_PRIV_KEY_INFO_bio(BIO *bp,PKCS8_PRIV_KEY_INFO **p8inf)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = ASN1_d2i_bio(PKCS8_PRIV_KEY_INFO_new + 1,d2i_PKCS8_PRIV_KEY_INFO + 1,bp,p8inf);
  return pPVar1;
}
