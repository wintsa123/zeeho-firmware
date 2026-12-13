// 功能：注销 oom_notifier。
// 名称：unregister_oom_notifier
// 地址：0xc0464774
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_oom_notifier(undefined4 param_1)

{
  blocking_notifier_chain_unregister(&DAT_c081876c,param_1);
  return;
}
