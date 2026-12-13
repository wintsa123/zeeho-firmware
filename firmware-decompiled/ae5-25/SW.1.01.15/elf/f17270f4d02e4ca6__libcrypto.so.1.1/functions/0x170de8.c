// 功能：功能未能确认；可见对 X509_REQ_get_extensions、X509V3_get_d2i 的调用。
// 名称：X509_REQ_get1_email
// 地址：0x170de8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_OPENSSL_STRING * X509_REQ_get1_email(X509_REQ *x)

{
  stack_st_X509_EXTENSION *x_00;
  void *pvVar1;
  undefined4 uVar2;
  stack_st_OPENSSL_STRING *psVar3;

  x_00 = X509_REQ_get_extensions(x);
  pvVar1 = X509V3_get_d2i(x_00,0x55,(int *)0x0,(int *)0x0);
  uVar2 = X509_REQ_get_subject_name(x);
  psVar3 = (stack_st_OPENSSL_STRING *)FUN_00170cc4(uVar2,pvVar1);
  OPENSSL_sk_pop_free(pvVar1,GENERAL_NAME_free + 1);
  OPENSSL_sk_pop_free(x_00,X509_EXTENSION_free + 1);
  return psVar3;
}
