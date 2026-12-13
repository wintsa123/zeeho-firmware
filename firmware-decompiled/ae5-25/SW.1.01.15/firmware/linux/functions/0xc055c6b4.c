// 功能：注销 keyboard_notifier。
// 名称：unregister_keyboard_notifier
// 地址：0xc055c6b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_keyboard_notifier(undefined4 param_1)

{
  atomic_notifier_chain_unregister(0xc0848478,param_1);
  return;
}
