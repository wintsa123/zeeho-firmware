// 功能：通过过程链接表转发对 PKCS8_decrypt 的调用。
// 名称：PKCS8_decrypt
// 地址：0xe053c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * PKCS8_decrypt(X509_SIG *p8,char *pass,int passlen)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = PKCS8_decrypt(p8,pass,passlen);
  return pPVar1;
}
