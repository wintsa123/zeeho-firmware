// 功能：alarmtimer 到期插入/重排：关中断从 timerqueue 删除节点，根据定时器状态重新入队，返回是否需要重新编程的布尔值。
// 名称：alarmtimer_fired
// 地址：0xc044de6c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool alarmtimer_fired(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar3 = *(int *)(param_1 + 0x34) * 0x10;
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x38) << 0x1f < 0) {
    timerqueue_del(&DAT_c0840d1c + iVar3,param_1 + -0x18);
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xfffffffe;
  }
  pcVar2 = *(code **)(param_1 + 0x30);
  if (pcVar2 == (code *)0x0) {
    disableIRQinterrupts();
    return false;
  }
  (**(code **)(&DAT_c0840d24 + iVar3))(&uStack_20);
  iVar1 = (*pcVar2)(param_1 + -0x18,extraout_r1,uStack_20,uStack_1c);
  disableIRQinterrupts();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + -8);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + -4);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + -8);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + -4);
    alarmtimer_enqueue(&DAT_c0840d1c + iVar3,param_1 + -0x18);
  }
  return iVar1 != 0;
}
