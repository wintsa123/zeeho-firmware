// 功能：注册 vt_notifier。
// 名称：register_vt_notifier
// 地址：0xc055f81c
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_vt_notifier(undefined4 param_1)

{
  atomic_notifier_chain_register(0xc0848c24,param_1);
  return;
}
