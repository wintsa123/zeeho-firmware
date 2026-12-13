// 功能：功能未能确认；可见对 CONF_set_nconf、NCONF_dump_bio 的调用。
// 名称：CONF_dump_bio
// 地址：0xa25c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CONF_dump_bio(lhash_st_CONF_VALUE *conf,BIO *out)

{
  int iVar1;
  CONF CStack_1c;

  CONF_set_nconf(&CStack_1c,conf);
  iVar1 = NCONF_dump_bio(&CStack_1c,out);
  return iVar1;
}
