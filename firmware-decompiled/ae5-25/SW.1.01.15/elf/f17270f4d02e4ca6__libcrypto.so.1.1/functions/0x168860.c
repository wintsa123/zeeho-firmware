// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_new_reserve 的调用。
// 名称：FUN_00168860
// 地址：0x168860
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00168860(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  GENERAL_NAME *pGVar3;
  CONF_VALUE *cnf;
  int iVar4;
  int iVar5;

  iVar1 = OPENSSL_sk_num(param_3);
  iVar2 = OPENSSL_sk_new_reserve(0,iVar1);
  if (iVar2 == 0) {
    ERR_put_error(0x22,0x9a,0x41,"crypto/x509v3/v3_alt.c",0x121);
    OPENSSL_sk_free(0);
  }
  else if (0 < iVar1) {
    iVar5 = 0;
    do {
      cnf = (CONF_VALUE *)OPENSSL_sk_value(param_3,iVar5);
      iVar4 = FUN_00170ba8(cnf->name,"email");
      if (((iVar4 == 0) && (cnf->value != (char *)0x0)) &&
         (iVar4 = strcmp(cnf->value,"copy"), iVar4 == 0)) {
        iVar4 = FUN_00167e34(param_2,iVar2,0);
joined_r0x0016890c:
        if (iVar4 == 0) {
LAB_0016890e:
          OPENSSL_sk_pop_free(iVar2,GENERAL_NAME_free + 1);
          return 0;
        }
      }
      else {
        iVar4 = FUN_00170ba8(cnf->name,"email");
        if (((iVar4 == 0) && (cnf->value != (char *)0x0)) &&
           (iVar4 = strcmp(cnf->value,"move"), iVar4 == 0)) {
          iVar4 = FUN_00167e34(param_2,iVar2,1);
          goto joined_r0x0016890c;
        }
        pGVar3 = v2i_GENERAL_NAME(param_1,param_2,cnf);
        if (pGVar3 == (GENERAL_NAME *)0x0) goto LAB_0016890e;
        OPENSSL_sk_push(iVar2,pGVar3);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar1);
  }
  return iVar2;
}
