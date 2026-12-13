// 功能：功能未能确认；可见对 X509V3_EXT_add_nconf_sk 的调用。
// 名称：X509V3_EXT_add_nconf
// 地址：0x16a3d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_nconf(CONF *conf,X509V3_CTX *ctx,char *section,X509 *cert)

{
  int iVar1;

  if (cert != (X509 *)0x0) {
    cert = (X509 *)&cert->skid;
  }
  iVar1 = X509V3_EXT_add_nconf_sk(conf,ctx,section,(stack_st_X509_EXTENSION **)cert);
  return iVar1;
}
