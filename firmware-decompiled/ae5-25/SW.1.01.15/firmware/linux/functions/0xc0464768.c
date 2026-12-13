// 功能：注册 oom_notifier。
// 名称：register_oom_notifier
// 地址：0xc0464768
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_oom_notifier(undefined4 param_1)

{
  blocking_notifier_chain_register(&DAT_c081876c,param_1);
  return;
}
