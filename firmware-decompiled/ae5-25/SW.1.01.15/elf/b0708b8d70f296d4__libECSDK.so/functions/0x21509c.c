// 功能：功能未能确认；可见对 CONF_set_nconf、X509V3_EXT_add_nconf 的调用。
// 名称：X509V3_EXT_add_conf
// 地址：0x21509c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_conf(lhash_st_CONF_VALUE *conf,X509V3_CTX *ctx,char *section,X509 *cert)

{
  int iVar1;
  CONF CStack_1c;

  CONF_set_nconf(&CStack_1c,conf);
  iVar1 = X509V3_EXT_add_nconf(&CStack_1c,ctx,section,cert);
  return iVar1;
}
