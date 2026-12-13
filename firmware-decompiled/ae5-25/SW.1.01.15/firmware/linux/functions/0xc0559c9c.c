// 功能：注销 sysrq_key。
// 名称：unregister_sysrq_key
// 地址：0xc0559c9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_sysrq_key(undefined4 param_1,undefined4 param_2)

{
  __sysrq_swap_key_ops(param_1,0,param_2);
  return;
}
