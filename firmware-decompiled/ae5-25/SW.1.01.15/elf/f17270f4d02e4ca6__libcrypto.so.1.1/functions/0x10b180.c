// 功能：将调用转交给 CONF_module_add。
// 名称：EVP_add_alg_module
// 地址：0x10b180
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_add_alg_module(void)

{
  CONF_module_add("alg_section",FUN_0010b084 + 1,(undefined1 *)0x0);
  return;
}
