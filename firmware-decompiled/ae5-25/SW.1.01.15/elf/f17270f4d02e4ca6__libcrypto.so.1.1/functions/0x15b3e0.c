// 功能：调用 X509V3_get_d2i 并返回其结果。
// 名称：X509_CRL_get_ext_d2i
// 地址：0x15b3e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * X509_CRL_get_ext_d2i(X509_CRL *x,int nid,int *crit,int *idx)

{
  void *pvVar1;

  pvVar1 = X509V3_get_d2i((stack_st_X509_EXTENSION *)x->idp_flags,nid,crit,idx);
  return pvVar1;
}
