// 功能：实现 X509_get1_email：查询、读取或获取所需数据；调用 X509_get_ext_d2i、X509_get_subject_name、FUN_001ea894、sk_pop_free，返回处理结果。
// 名称：X509_get1_email
// 地址：0x1ea99c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_OPENSSL_STRING * X509_get1_email(X509 *x)

{
  _STACK *st;
  X509_NAME *pXVar1;
  stack_st_OPENSSL_STRING *psVar2;

  st = X509_get_ext_d2i(x,0x55,(int *)0x0,(int *)0x0);
  pXVar1 = X509_get_subject_name(x);
  psVar2 = (stack_st_OPENSSL_STRING *)FUN_001ea894(pXVar1,st);
  sk_pop_free(st,GENERAL_NAME_free);
  return psVar2;
}
