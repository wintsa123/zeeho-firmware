// 功能：调用 PKCS8_decrypt 并返回其结果。
// 名称：PKCS12_decrypt_skey
// 地址：0x129d58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * PKCS12_decrypt_skey(PKCS12_SAFEBAG *bag,char *pass,int passlen)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = PKCS8_decrypt((bag->value).shkeybag,pass,passlen);
  return pPVar1;
}
