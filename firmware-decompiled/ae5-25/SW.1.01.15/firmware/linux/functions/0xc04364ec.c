// 功能：功能未能确认；可见对 vtime_account_idle、arch_vtime_task_switch 的调用。
// 名称：vtime_common_task_switch
// 地址：0xc04364ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void vtime_common_task_switch(int param_1)

{
  if (*(int *)(param_1 + 0x1e8) == 0) {
    vtime_account_idle();
    arch_vtime_task_switch(param_1);
    return;
  }
  vtime_account_system();
  arch_vtime_task_switch(param_1);
  return;
}
