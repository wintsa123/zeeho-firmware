// 功能：恢复单次 tick：把当前设备切回 ONESHOT，读取当前时间并立即编程下一次事件，允许重试。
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
