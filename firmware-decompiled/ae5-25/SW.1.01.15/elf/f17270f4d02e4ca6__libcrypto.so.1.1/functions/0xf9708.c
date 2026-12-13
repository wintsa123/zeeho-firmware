// 功能：将调用转交给 CONF_module_add。
// 名称：ENGINE_add_conf_module
// 地址：0xf9708
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ENGINE_add_conf_module(void)

{
  CONF_module_add("engines",FUN_000f93c8 + 1,&LAB_000f93a0_1);
  return;
}
