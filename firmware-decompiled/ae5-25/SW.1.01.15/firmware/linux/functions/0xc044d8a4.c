// 功能：功能未能确认；可见对 timerqueue_del、timerqueue_add 的调用。
// 名称：alarmtimer_enqueue
// 地址：0xc044d8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void alarmtimer_enqueue(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int extraout_r3;

  iVar1 = *(int *)(param_2 + 0x50) << 0x1f;
  if (iVar1 < 0) {
    timerqueue_del();
    iVar1 = extraout_r3;
    param_3 = extraout_r2;
  }
  timerqueue_add(param_1,param_2,param_3,iVar1,param_4);
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 1;
  return;
}
