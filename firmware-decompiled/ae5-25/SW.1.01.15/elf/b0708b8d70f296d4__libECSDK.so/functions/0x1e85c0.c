// 功能：调用 ASN1_d2i_bio 并返回其结果。
// 名称：d2i_PKCS8_PRIV_KEY_INFO_bio
// 地址：0x1e85c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * d2i_PKCS8_PRIV_KEY_INFO_bio(BIO *bp,PKCS8_PRIV_KEY_INFO **p8inf)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = ASN1_d2i_bio(PKCS8_PRIV_KEY_INFO_new,d2i_PKCS8_PRIV_KEY_INFO,bp,p8inf);
  return pPVar1;
}
