// 功能：实现 X509_PUBKEY_get：查询、读取或获取所需数据；调用 EVP_PKEY_new、ERR_put_error、OBJ_obj2nid、EVP_PKEY_set_type、CRYPTO_lock，使用字符串 "x_pubkey.c"，根据条件分支处理，读写参数对象字段。
// 名称：X509_PUBKEY_get
// 地址：0x1d788c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * X509_PUBKEY_get(X509_PUBKEY *key)

{
  EVP_PKEY *pEVar1;
  int iVar2;

  if (key == (X509_PUBKEY *)0x0) {
    pEVar1 = (EVP_PKEY *)0x0;
  }
  else if (key->pkey == (EVP_PKEY *)0x0) {
    pEVar1 = (EVP_PKEY *)0x0;
    if (key->public_key != (ASN1_BIT_STRING *)0x0) {
      pEVar1 = EVP_PKEY_new();
      if (pEVar1 == (EVP_PKEY *)0x0) {
        ERR_put_error(0xb,0x77,0x41,"x_pubkey.c",0x8f);
        return (EVP_PKEY *)0x0;
      }
      iVar2 = OBJ_obj2nid(key->algor->algorithm);
      iVar2 = EVP_PKEY_set_type(pEVar1,iVar2);
      if (iVar2 == 0) {
        ERR_put_error(0xb,0x77,0x6f,"x_pubkey.c",0x94);
      }
      else if (*(code **)(pEVar1->ameth + 0x14) == (code *)0x0) {
        ERR_put_error(0xb,0x77,0x7c,"x_pubkey.c",0x9e);
      }
      else {
        iVar2 = (**(code **)(pEVar1->ameth + 0x14))(pEVar1,key);
        if (iVar2 != 0) {
          CRYPTO_lock(9,10,"x_pubkey.c",0xa3);
          if (key->pkey == (EVP_PKEY *)0x0) {
            key->pkey = pEVar1;
            CRYPTO_lock(10,10,"x_pubkey.c",0xaa);
          }
          else {
            CRYPTO_lock(10,10,"x_pubkey.c",0xa5);
            EVP_PKEY_free(pEVar1);
            pEVar1 = key->pkey;
          }
          CRYPTO_add_lock(&pEVar1->references,1,10,"x_pubkey.c",0xac);
          return pEVar1;
        }
        ERR_put_error(0xb,0x77,0x7d,"x_pubkey.c",0x9a);
      }
      EVP_PKEY_free(pEVar1);
      return (EVP_PKEY *)0x0;
    }
  }
  else {
    CRYPTO_add_lock(&key->pkey->references,1,10,"x_pubkey.c",0x87);
    pEVar1 = key->pkey;
  }
  return pEVar1;
}
