// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i_PKCS12、PKCS12_free、PKCS12_verify_mac、FUN_0014eaa4、ERR_put_error，使用字符串 "PKCS12 import password"，并访问全局量 LAB_0014f154，根据条件分支处理。
// 名称：FUN_0014f08c
// 地址：0x14f08c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0014f08c(X509 *param_1,undefined4 param_2,uchar *param_3,long param_4,int *param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  PKCS12 *p12;
  char *__s;
  size_t passlen;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uchar *local_43c [2];
  X509 *local_434;
  X509 *local_430;
  X509 *local_42c;
  undefined1 auStack_428 [1028];

  iVar6 = *param_5;
  local_43c[0] = param_3;
  if (iVar6 == 0) {
    if (param_1 != (X509 *)0x0) {
      return 0;
    }
    p12 = d2i_PKCS12((PKCS12 **)0x0,local_43c,param_4);
    if (p12 == (PKCS12 *)0x0) {
      PKCS12_free((PKCS12 *)0x0);
      return 0;
    }
    *param_6 = 1;
    local_434 = param_1;
    local_430 = param_1;
    local_42c = param_1;
    iVar6 = PKCS12_verify_mac(p12,"",0);
    if ((iVar6 == 0) && (iVar6 = PKCS12_verify_mac(p12,(char *)0x0,0), iVar6 == 0)) {
      __s = (char *)FUN_0014eaa4(param_7,auStack_428,0x400,"PKCS12 import password",param_8);
      if (__s == (char *)0x0) {
        ERR_put_error(0x2c,0x7a,0x72,"crypto/store/loader_file.c",0xe7);
      }
      else {
        passlen = strlen(__s);
        iVar6 = PKCS12_verify_mac(p12,__s,passlen);
        if (iVar6 != 0) goto LAB_0014f154;
        ERR_put_error(0x2c,0x7a,0x71,"crypto/store/loader_file.c",0xec);
      }
    }
    else {
      __s = "";
LAB_0014f154:
      iVar6 = PKCS12_parse(p12,__s,(EVP_PKEY **)&local_434,&local_430,(stack_st_X509 **)&local_42c);
      if (iVar6 != 0) {
        iVar6 = OPENSSL_sk_new_null();
        if ((iVar6 == 0) || (iVar2 = OSSL_STORE_INFO_new_PKEY(local_434), iVar2 == 0)) {
LAB_0014f1e6:
          iVar5 = 0;
          iVar4 = 0;
          iVar2 = 0;
LAB_0014f18e:
          OSSL_STORE_INFO_free(iVar5);
          OSSL_STORE_INFO_free(iVar4);
          OSSL_STORE_INFO_free(iVar2);
          OPENSSL_sk_pop_free(iVar6,OSSL_STORE_INFO_free + 1);
          EVP_PKEY_free((EVP_PKEY *)local_434);
          X509_free(local_430);
          OPENSSL_sk_pop_free(local_42c,X509_free + 1);
          *param_5 = 0;
          PKCS12_free(p12);
          return 0;
        }
        iVar3 = OPENSSL_sk_push(iVar6,iVar2);
        iVar4 = 0;
        iVar5 = 0;
        if (iVar3 == 0) goto LAB_0014f18e;
        iVar4 = OSSL_STORE_INFO_new_CERT(local_430);
        if (iVar4 == 0) {
          iVar5 = 0;
          goto LAB_0014f18e;
        }
        iVar3 = OPENSSL_sk_push(iVar6);
        iVar5 = 0;
        if (iVar3 == 0) goto LAB_0014f18e;
        while (iVar2 = OPENSSL_sk_num(local_42c), 0 < iVar2) {
          OPENSSL_sk_value(local_42c);
          iVar5 = OSSL_STORE_INFO_new_CERT();
          if (iVar5 == 0) goto LAB_0014f1e6;
          iVar2 = OPENSSL_sk_push(iVar6,iVar5);
          if (iVar2 == 0) {
            iVar4 = 0;
            iVar2 = 0;
            goto LAB_0014f18e;
          }
          OPENSSL_sk_shift(local_42c);
        }
        *param_5 = iVar6;
        PKCS12_free(p12);
        goto LAB_0014f0a4;
      }
    }
    uVar1 = 0;
    PKCS12_free(p12);
  }
  else {
LAB_0014f0a4:
    *param_6 = 1;
    uVar1 = OPENSSL_sk_shift(iVar6);
  }
  return uVar1;
}
