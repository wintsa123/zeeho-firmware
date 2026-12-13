// 功能：功能未能确认；可见对 X509V3_EXT_add_nconf_sk 的调用。
// 名称：X509V3_EXT_CRL_add_nconf
// 地址：0x214f3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_CRL_add_nconf(CONF *conf,X509V3_CTX *ctx,char *section,X509_CRL *crl)

{
  int iVar1;
  stack_st_X509_EXTENSION **sk;

  sk = (stack_st_X509_EXTENSION **)0x0;
  if (crl != (X509_CRL *)0x0) {
    sk = &crl->crl->extensions;
  }
  iVar1 = X509V3_EXT_add_nconf_sk(conf,ctx,section,sk);
  return iVar1;
}
