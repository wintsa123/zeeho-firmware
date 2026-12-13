// 功能：功能未能确认；可见对 X509v3_add_ext 的调用。
// 名称：X509_CRL_add_ext
// 地址：0x15b3f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_add_ext(X509_CRL *x,X509_EXTENSION *ex,int loc)

{
  stack_st_X509_EXTENSION *psVar1;

  psVar1 = X509v3_add_ext((stack_st_X509_EXTENSION **)&x->idp_flags,ex,loc);
  return (uint)(psVar1 != (stack_st_X509_EXTENSION *)0x0);
}
