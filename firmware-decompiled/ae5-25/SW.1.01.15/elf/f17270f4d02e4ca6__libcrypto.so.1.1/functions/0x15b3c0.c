// 功能：调用 X509v3_get_ext_by_OBJ 并返回其结果。
// 名称：X509_CRL_get_ext_by_OBJ
// 地址：0x15b3c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_get_ext_by_OBJ(X509_CRL *x,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_OBJ((stack_st_X509_EXTENSION *)x->idp_flags,obj,lastpos);
  return iVar1;
}
