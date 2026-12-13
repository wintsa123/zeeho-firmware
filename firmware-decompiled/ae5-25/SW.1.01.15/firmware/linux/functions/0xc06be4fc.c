// 功能：注册 inet6addr_notifier。
// 名称：register_inet6addr_notifier
// 地址：0xc06be4fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_inet6addr_notifier(undefined4 param_1)

{
  atomic_notifier_chain_register(0xc084f490,param_1);
  return;
}
