// 功能：功能未能确认；可见对 OPENSSL_init_crypto、OBJ_NAME_get 的调用。
// 名称：EVP_get_digestbyname
// 地址：0x10d778
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_MD * EVP_get_digestbyname(char *name)

{
  int iVar1;
  EVP_MD *pEVar2;

  iVar1 = OPENSSL_init_crypto(8,0,0);
  if (iVar1 == 0) {
    return (EVP_MD *)0x0;
  }
  pEVar2 = (EVP_MD *)OBJ_NAME_get(name,1);
  return pEVar2;
}
