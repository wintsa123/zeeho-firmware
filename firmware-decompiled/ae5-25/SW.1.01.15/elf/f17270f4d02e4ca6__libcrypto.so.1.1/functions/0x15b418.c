// 功能：调用 X509v3_get_ext_by_critical 并返回其结果。
// 名称：X509_get_ext_by_critical
// 地址：0x15b418
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_get_ext_by_critical(X509 *x,int crit,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_critical((stack_st_X509_EXTENSION *)x->skid,crit,lastpos);
  return iVar1;
}
