// 功能：通过过程链接表转发对 X509V3_EXT_add_nconf 的调用。
// 名称：X509V3_EXT_add_nconf
// 地址：0xe52a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_nconf(CONF *conf,X509V3_CTX *ctx,char *section,X509 *cert)

{
  int iVar1;

  iVar1 = X509V3_EXT_add_nconf(conf,ctx,section,cert);
  return iVar1;
}
