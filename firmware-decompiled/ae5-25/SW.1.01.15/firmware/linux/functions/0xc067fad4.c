// 功能：注册 fib_notifier。
// 名称：register_fib_notifier
// 地址：0xc067fad4
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_fib_notifier(undefined4 param_1)

{
  blocking_notifier_chain_register(&DAT_c0830d68,param_1);
  return;
}
