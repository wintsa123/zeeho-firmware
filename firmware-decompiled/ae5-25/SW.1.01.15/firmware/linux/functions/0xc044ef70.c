// 功能：功能未能确认；可见对 clockevents_switch_state、clockevents_program_event 的调用。
// 名称：tick_setup_oneshot
// 地址：0xc044ef70
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_setup_oneshot(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       )

{
  *param_1 = param_2;
  clockevents_switch_state(param_1,3);
  clockevents_program_event(param_1,1,param_3,param_4,1);
  return;
}
