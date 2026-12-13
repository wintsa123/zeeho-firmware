// 功能：功能未能确认；可见对 NCONF_get_section、sk_num 的调用。
// 名称：X509V3_EXT_add_nconf_sk
// 地址：0x214e90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_nconf_sk(CONF *conf,X509V3_CTX *ctx,char *section,stack_st_X509_EXTENSION **sk)

{
  _STACK *p_Var1;
  stack_st_X509_EXTENSION *psVar2;
  void *pvVar3;
  X509_EXTENSION *pXVar4;
  int iVar5;
  int iVar6;

  p_Var1 = &NCONF_get_section(conf,section)->stack;
  if (p_Var1 == (_STACK *)0x0) {
    return 0;
  }
  iVar6 = 0;
  if (sk == (stack_st_X509_EXTENSION **)0x0) {
    iVar6 = 0;
    while( true ) {
      iVar5 = sk_num(p_Var1);
      if (iVar5 <= iVar6) break;
      pvVar3 = sk_value(p_Var1,iVar6);
      pXVar4 = X509V3_EXT_nconf(conf,ctx,*(char **)((int)pvVar3 + 4),*(char **)((int)pvVar3 + 8));
      if (pXVar4 == (X509_EXTENSION *)0x0) {
        return 0;
      }
      X509_EXTENSION_free(pXVar4);
      iVar6 = iVar6 + 1;
    }
  }
  else {
    while( true ) {
      iVar5 = sk_num(p_Var1);
      if (iVar5 <= iVar6) break;
      pvVar3 = sk_value(p_Var1,iVar6);
      pXVar4 = X509V3_EXT_nconf(conf,ctx,*(char **)((int)pvVar3 + 4),*(char **)((int)pvVar3 + 8));
      if (pXVar4 == (X509_EXTENSION *)0x0) {
        return 0;
      }
      psVar2 = X509v3_add_ext(sk,pXVar4,-1);
      if (psVar2 == (stack_st_X509_EXTENSION *)0x0) {
        X509_EXTENSION_free(pXVar4);
        return 0;
      }
      X509_EXTENSION_free(pXVar4);
      iVar6 = iVar6 + 1;
    }
  }
  return 1;
}
