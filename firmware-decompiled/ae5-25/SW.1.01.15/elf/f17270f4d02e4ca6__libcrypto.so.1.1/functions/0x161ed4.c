// 功能：功能未能确认；可见对 EVP_PKEY2PKCS8、i2d_PKCS8_PRIV_KEY_INFO_bio 的调用。
// 名称：i2d_PKCS8PrivateKeyInfo_bio
// 地址：0x161ed4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS8PrivateKeyInfo_bio(BIO *bp,EVP_PKEY *key)

{
  PKCS8_PRIV_KEY_INFO *p8inf;
  int iVar1;

  p8inf = EVP_PKEY2PKCS8(key);
  iVar1 = 0;
  if (p8inf != (PKCS8_PRIV_KEY_INFO *)0x0) {
    iVar1 = i2d_PKCS8_PRIV_KEY_INFO_bio(bp,p8inf);
    PKCS8_PRIV_KEY_INFO_free(p8inf);
  }
  return iVar1;
}
