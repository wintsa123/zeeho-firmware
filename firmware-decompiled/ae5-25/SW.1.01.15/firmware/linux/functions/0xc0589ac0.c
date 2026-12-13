// 功能：将调用转交给 blocking_notifier_chain_unregister。
// 名称：dev_pm_qos_remove_global_notifier
// 地址：0xc0589ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_qos_remove_global_notifier(undefined4 param_1)

{
  blocking_notifier_chain_unregister(&DAT_c0821c24,param_1);
  return;
}
