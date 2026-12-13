// 功能：功能未能确认；可见对 disableIRQinterrupts、post_init_entity_util_avg 的调用。
// 名称：wake_up_new_task
// 地址：0xc04344c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_up_new_task(undefined4 *param_1)

{
  int iVar1;

  disableIRQinterrupts();
  *param_1 = 0;
  iVar1 = param_1[5];
  while (iVar1 == 2) {
    do {
    } while (param_1[5] == 2);
    iVar1 = param_1[5];
  }
  post_init_entity_util_avg(param_1 + 0xc);
  activate_task(&DAT_c0809868,param_1,0);
  param_1[5] = 1;
  check_preempt_curr(&DAT_c0809868,param_1,2);
  return;
}
