// 功能：实现 EVP_PKCS82PKEY：处理相关业务逻辑；调用 PKCS8_pkey_get0、EVP_PKEY_new、OBJ_obj2nid、EVP_PKEY_set_type、ERR_put_error，使用字符串 "crypto/evp/evp_pkey.c"，并访问全局量 DAT_00199070，根据条件分支处理。
// 名称：EVP_PKCS82PKEY
// 地址：0x10c868
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * EVP_PKCS82PKEY(PKCS8_PRIV_KEY_INFO *p8)

{
  int iVar1;
  EVP_PKEY *pkey;
  ASN1_OBJECT *local_64;
  char acStack_60 [84];

  iVar1 = PKCS8_pkey_get0(&local_64,(uchar **)0x0,(int *)0x0,(X509_ALGOR **)0x0,p8);
  if (iVar1 != 0) {
    pkey = EVP_PKEY_new();
    if (pkey != (EVP_PKEY *)0x0) {
      iVar1 = OBJ_obj2nid(local_64);
      iVar1 = EVP_PKEY_set_type(pkey,iVar1);
      if (iVar1 == 0) {
        ERR_put_error(6,0x6f,0x76,"crypto/evp/evp_pkey.c",0x24);
        i2t_ASN1_OBJECT(acStack_60,0x50,local_64);
        ERR_add_error_data(2,&DAT_00199070,acStack_60);
      }
      else if (*(code **)(pkey->ameth + 0x24) == (code *)0x0) {
        ERR_put_error(6,0x6f,0x90,"crypto/evp/evp_pkey.c",0x30);
      }
      else {
        iVar1 = (**(code **)(pkey->ameth + 0x24))(pkey,p8);
        if (iVar1 != 0) {
          return pkey;
        }
        ERR_put_error(6,0x6f,0x91,"crypto/evp/evp_pkey.c",0x2c);
      }
      EVP_PKEY_free(pkey);
      return (EVP_PKEY *)0x0;
    }
    ERR_put_error(6,0x6f,0x41,"crypto/evp/evp_pkey.c",0x1f);
  }
  return (EVP_PKEY *)0x0;
}
