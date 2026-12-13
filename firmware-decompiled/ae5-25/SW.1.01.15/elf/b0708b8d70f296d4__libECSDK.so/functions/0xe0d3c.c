// 功能：通过过程链接表转发对 v2i_GENERAL_NAME 的调用。
// 名称：v2i_GENERAL_NAME
// 地址：0xe0d3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

GENERAL_NAME * v2i_GENERAL_NAME(X509V3_EXT_METHOD *method,X509V3_CTX *ctx,CONF_VALUE *cnf)

{
  GENERAL_NAME *pGVar1;

  pGVar1 = v2i_GENERAL_NAME(method,ctx,cnf);
  return pGVar1;
}
