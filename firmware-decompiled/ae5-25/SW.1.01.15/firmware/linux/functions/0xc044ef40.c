// 功能：功能未能确认；可见对 clockevents_switch_state、ktime_get 的调用。
// 名称：tick_resume_oneshot
// 地址：0xc044ef40
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_resume_oneshot(void)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uVar1 = DAT_c0816c20;
  clockevents_switch_state(DAT_c0816c20,3);
  ktime_get(&uStack_10);
  clockevents_program_event(uVar1,1,uStack_10,uStack_c,1);
  return;
}
