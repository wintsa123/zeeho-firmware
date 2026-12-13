// 功能：功能未能确认；可见对 X509_get_ext_d2i、X509_get_subject_name 的调用。
// 名称：X509_get1_email
// 地址：0x170dac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_OPENSSL_STRING * X509_get1_email(X509 *x)

{
  void *pvVar1;
  X509_NAME *pXVar2;
  stack_st_OPENSSL_STRING *psVar3;

  pvVar1 = X509_get_ext_d2i(x,0x55,(int *)0x0,(int *)0x0);
  pXVar2 = X509_get_subject_name(x);
  psVar3 = (stack_st_OPENSSL_STRING *)FUN_00170cc4(pXVar2,pvVar1);
  OPENSSL_sk_pop_free(pvVar1,GENERAL_NAME_free + 1,0x2a8,&__DT_PLTGOT);
  return psVar3;
}
