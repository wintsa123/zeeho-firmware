// 功能：将调用转交给 blocking_notifier_chain_register。
// 名称：crypto_register_notifier
// 地址：0xc0505d98
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_register_notifier(undefined4 param_1)

{
  blocking_notifier_chain_register(&DAT_c081ad94,param_1);
  return;
}
