// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_new_reserve、ERR_put_error、OPENSSL_sk_free、OPENSSL_sk_value，使用字符串 "crypto/x509v3/v3_alt.c"，并访问全局量 LAB_001687e4，根据条件分支处理。
// 名称：FUN_001686b0
// 地址：0x1686b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_001686b0(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  GENERAL_NAME *pGVar3;
  CONF_VALUE *cnf;
  int iVar4;
  X509_EXTENSION *ext;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  iVar1 = OPENSSL_sk_num(param_3);
  iVar2 = OPENSSL_sk_new_reserve(0,iVar1);
  if (iVar2 == 0) {
    ERR_put_error(0x22,0x99,0x41,"crypto/x509v3/v3_alt.c",0xd2);
    OPENSSL_sk_free(0);
  }
  else if (0 < iVar1) {
    iVar8 = 0;
    do {
      while( true ) {
        cnf = (CONF_VALUE *)OPENSSL_sk_value(param_3,iVar8);
        iVar4 = FUN_00170ba8(cnf->name,"issuer");
        if (((iVar4 == 0) && (cnf->value != (char *)0x0)) &&
           (iVar4 = strcmp(cnf->value,"copy"), iVar4 == 0)) break;
        pGVar3 = v2i_GENERAL_NAME(param_1,param_2,cnf);
        if (pGVar3 == (GENERAL_NAME *)0x0) goto LAB_001687e4;
        OPENSSL_sk_push(iVar2,pGVar3);
LAB_00168704:
        iVar8 = iVar8 + 1;
        if (iVar8 == iVar1) {
          return iVar2;
        }
      }
      if (param_2 == (X509V3_CTX *)0x0) {
LAB_001687d2:
        ERR_put_error(0x22,0x7b,0x7f,"crypto/x509v3/v3_alt.c",0xf7);
LAB_001687e4:
        OPENSSL_sk_pop_free(iVar2,GENERAL_NAME_free + 1);
        return 0;
      }
      if (param_2->flags == 1) goto LAB_00168704;
      if (param_2->issuer_cert == (X509 *)0x0) goto LAB_001687d2;
      iVar4 = X509_get_ext_by_NID(param_2->issuer_cert,0x55,-1);
      if (iVar4 < 0) goto LAB_00168704;
      ext = X509_get_ext(param_2->issuer_cert,iVar4);
      if ((ext == (X509_EXTENSION *)0x0) || (pvVar5 = X509V3_EXT_d2i(ext), pvVar5 == (void *)0x0)) {
        ERR_put_error(0x22,0x7b,0x7e,"crypto/x509v3/v3_alt.c",0xff);
        goto LAB_001687e4;
      }
      iVar4 = OPENSSL_sk_num();
      iVar6 = OPENSSL_sk_reserve(iVar2,iVar4);
      if (iVar6 == 0) {
        ERR_put_error(0x22,0x7b,0x41,"crypto/x509v3/v3_alt.c",0x105);
        goto LAB_001687e4;
      }
      if (0 < iVar4) {
        iVar6 = 0;
        do {
          uVar7 = OPENSSL_sk_value(pvVar5,iVar6);
          iVar6 = iVar6 + 1;
          OPENSSL_sk_push(iVar2,uVar7);
        } while (iVar4 != iVar6);
      }
      iVar8 = iVar8 + 1;
      OPENSSL_sk_free(pvVar5);
    } while (iVar8 != iVar1);
  }
  return iVar2;
}
