// 功能：注册 netevent_notifier。
// 名称：register_netevent_notifier
// 地址：0xc062eb98
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_netevent_notifier(undefined4 param_1)

{
  atomic_notifier_chain_register(0xc084c0f0,param_1);
  return;
}
