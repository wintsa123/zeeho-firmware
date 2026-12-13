// 功能：功能未能确认；可见对 CONF_set_nconf、NCONF_get_section 的调用。
// 名称：CONF_get_section
// 地址：0xa23b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * CONF_get_section(lhash_st_CONF_VALUE *conf,char *section)

{
  stack_st_CONF_VALUE *psVar1;
  CONF CStack_1c;

  psVar1 = (stack_st_CONF_VALUE *)0x0;
  if (conf != (lhash_st_CONF_VALUE *)0x0) {
    CONF_set_nconf(&CStack_1c,conf);
    psVar1 = NCONF_get_section(&CStack_1c,section);
  }
  return psVar1;
}
