// 功能：注销 vt_notifier。
// 名称：unregister_vt_notifier
// 地址：0xc055f828
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_vt_notifier(undefined4 param_1)

{
  atomic_notifier_chain_unregister(0xc0848c24,param_1);
  return;
}
