// 功能：功能未能确认；可见对 CONF_set_nconf、X509V3_EXT_nconf 的调用。
// 名称：X509V3_EXT_conf
// 地址：0x16a4ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509V3_EXT_conf(lhash_st_CONF_VALUE *conf,X509V3_CTX *ctx,char *name,char *value)

{
  X509_EXTENSION *pXVar1;
  CONF CStack_24;

  CONF_set_nconf(&CStack_24,conf);
  pXVar1 = X509V3_EXT_nconf(&CStack_24,ctx,name,value);
  return pXVar1;
}
