// 功能：注销 inet6addr_notifier。
// 名称：unregister_inet6addr_notifier
// 地址：0xc06be50c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_inet6addr_notifier(undefined4 param_1)

{
  atomic_notifier_chain_unregister(0xc084f490,param_1);
  return;
}
