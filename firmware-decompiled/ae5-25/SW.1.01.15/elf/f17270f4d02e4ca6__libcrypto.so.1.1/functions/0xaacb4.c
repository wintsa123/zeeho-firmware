// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8_pkey_get0、X509_ALGOR_get0、d2i_ASN1_INTEGER、d2i_DHxparams、d2i_DHparams，使用字符串 "crypto/dh/dh_ameth.c"，并访问全局量 DAT_001c7ec4，根据条件分支处理。
// 名称：FUN_000aacb4
// 地址：0xaacb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000aacb4(EVP_PKEY *param_1,PKCS8_PRIV_KEY_INFO *param_2)

{
  int iVar1;
  BIGNUM *pBVar2;
  ASN1_INTEGER *ai;
  DH *dh;
  uchar *puStack_28;
  uchar *local_24;
  long local_20;
  int local_1c;
  long *local_18;
  X509_ALGOR *local_14;

  iVar1 = PKCS8_pkey_get0((ASN1_OBJECT **)0x0,&puStack_28,&local_20,&local_14,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  X509_ALGOR_get0((ASN1_OBJECT **)0x0,&local_1c,&local_18,local_14);
  if ((local_1c == 0x10) &&
     (ai = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&puStack_28,local_20), ai != (ASN1_INTEGER *)0x0))
  {
    local_24 = (uchar *)local_18[2];
    if (param_1->ameth == (EVP_PKEY_ASN1_METHOD *)&DAT_001c7ec4) {
      dh = (DH *)d2i_DHxparams();
    }
    else {
      dh = d2i_DHparams((DH **)0x0,&local_24,*local_18);
    }
    if (dh != (DH *)0x0) {
      pBVar2 = (BIGNUM *)BN_secure_new();
      dh->priv_key = pBVar2;
      if ((pBVar2 == (BIGNUM *)0x0) ||
         (pBVar2 = ASN1_INTEGER_to_BN(ai,pBVar2), pBVar2 == (BIGNUM *)0x0)) {
        ERR_put_error(5,0x6e,0x6a,"crypto/dh/dh_ameth.c",0xb5);
      }
      else {
        iVar1 = DH_generate_key(dh);
        if (iVar1 != 0) {
          EVP_PKEY_assign(param_1,*(int *)param_1->ameth,dh);
          ASN1_STRING_clear_free(ai);
          return 1;
        }
      }
      goto LAB_000aacfc;
    }
  }
  else {
    ai = (ASN1_INTEGER *)0x0;
  }
  dh = (DH *)0x0;
  ERR_put_error(5,0x6e,0x72,"crypto/dh/dh_ameth.c",0xc3);
LAB_000aacfc:
  DH_free(dh);
  ASN1_STRING_clear_free(ai);
  return 0;
}
