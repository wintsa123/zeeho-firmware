// 功能：功能未能确认；可见对 __rcu_process_callbacks 的调用。
// 名称：rcu_process_callbacks
// 地址：0xc04430cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_process_callbacks(void)

{
  __rcu_process_callbacks(&DAT_c0815420);
  __rcu_process_callbacks(&DAT_c081542c);
  return;
}
