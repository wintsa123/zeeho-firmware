// 功能：将调用转交给 atomic_notifier_call_chain。
// 名称：inet6addr_notifier_call_chain
// 地址：0xc06be51c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6addr_notifier_call_chain(undefined4 param_1,undefined4 param_2)

{
  atomic_notifier_call_chain(0xc084f490,param_1,param_2);
  return;
}
