// 功能：调用 X509v3_get_ext 并返回其结果。
// 名称：X509_REVOKED_get_ext
// 地址：0x15b470
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509_REVOKED_get_ext(X509_REVOKED *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509v3_get_ext((stack_st_X509_EXTENSION *)x->sequence,loc);
  return pXVar1;
}
