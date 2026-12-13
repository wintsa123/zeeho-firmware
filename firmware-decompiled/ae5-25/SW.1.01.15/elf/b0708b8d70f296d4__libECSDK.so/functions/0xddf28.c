// 功能：通过过程链接表转发对 v2i_GENERAL_NAME_ex 的调用。
// 名称：v2i_GENERAL_NAME_ex
// 地址：0xddf28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

GENERAL_NAME *
v2i_GENERAL_NAME_ex(GENERAL_NAME *out,X509V3_EXT_METHOD *method,X509V3_CTX *ctx,CONF_VALUE *cnf,
                   int is_nc)

{
  GENERAL_NAME *pGVar1;

  pGVar1 = v2i_GENERAL_NAME_ex(out,method,ctx,cnf,is_nc);
  return pGVar1;
}
