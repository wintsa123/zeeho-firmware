// 功能：实现 EVP_PKEY2PKCS8：处理相关业务逻辑；调用 PKCS8_PRIV_KEY_INFO_new、ERR_put_error、PKCS8_PRIV_KEY_INFO_free，使用字符串 "crypto/evp/evp_pkey.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY2PKCS8
// 地址：0x10c938
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * EVP_PKEY2PKCS8(EVP_PKEY *pkey)

{
  PKCS8_PRIV_KEY_INFO *a;
  int iVar1;
  code *pcVar2;

  a = PKCS8_PRIV_KEY_INFO_new();
  if (a == (PKCS8_PRIV_KEY_INFO *)0x0) {
    ERR_put_error(6,0x71,0x41,"crypto/evp/evp_pkey.c",0x41);
    return (PKCS8_PRIV_KEY_INFO *)0x0;
  }
  if (pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    ERR_put_error(6,0x71,0x76,"crypto/evp/evp_pkey.c",0x50);
  }
  else {
    pcVar2 = *(code **)(pkey->ameth + 0x28);
    if (pcVar2 == (code *)0x0) {
      ERR_put_error(6,0x71,0x90,"crypto/evp/evp_pkey.c",0x4c);
    }
    else {
      iVar1 = (*pcVar2)(a,pkey);
      if (iVar1 != 0) {
        return a;
      }
      ERR_put_error(6,0x71,0x92,"crypto/evp/evp_pkey.c",0x48);
    }
  }
  PKCS8_PRIV_KEY_INFO_free(a);
  return (PKCS8_PRIV_KEY_INFO *)0x0;
}
