// 功能：注销 netevent_notifier。
// 名称：unregister_netevent_notifier
// 地址：0xc062eba8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_netevent_notifier(undefined4 param_1)

{
  atomic_notifier_chain_unregister(0xc084c0f0,param_1);
  return;
}
