// 功能：功能未能确认；可见对 show_state_filter、show_workqueue_state 的调用。
// 名称：sysrq_handle_showstate
// 地址：0xc0559954
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_showstate(void)

{
  show_state_filter(0);
  show_workqueue_state();
  return;
}
