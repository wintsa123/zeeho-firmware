// 功能：功能未能确认；可见对 CONF_set_nconf、NCONF_free_data 的调用。
// 名称：CONF_free
// 地址：0xa21f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CONF_free(lhash_st_CONF_VALUE *conf)

{
  CONF CStack_14;

  CONF_set_nconf(&CStack_14,conf);
  NCONF_free_data(&CStack_14);
  return;
}
