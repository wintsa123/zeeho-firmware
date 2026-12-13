// 功能：调用 ASN1_d2i_fp 并返回其结果。
// 名称：d2i_PKCS8_PRIV_KEY_INFO_fp
// 地址：0x161d90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * d2i_PKCS8_PRIV_KEY_INFO_fp(FILE *fp,PKCS8_PRIV_KEY_INFO **p8inf)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = ASN1_d2i_fp(PKCS8_PRIV_KEY_INFO_new + 1,d2i_PKCS8_PRIV_KEY_INFO + 1,fp,p8inf);
  return pPVar1;
}
