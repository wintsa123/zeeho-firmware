// 功能：调用 v2i_GENERAL_NAME_ex 并返回其结果。
// 名称：v2i_GENERAL_NAME
// 地址：0x168694
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

GENERAL_NAME * v2i_GENERAL_NAME(X509V3_EXT_METHOD *method,X509V3_CTX *ctx,CONF_VALUE *cnf)

{
  GENERAL_NAME *pGVar1;

  pGVar1 = v2i_GENERAL_NAME_ex((GENERAL_NAME *)0x0,method,ctx,cnf,0);
  return pGVar1;
}
