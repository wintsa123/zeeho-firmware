// 功能：hrtimer 到期回调：清除 tasklet 调度位后调用 __tasklet_hi_schedule 调度 tasklet 处理。
// 名称：__hrtimer_tasklet_trampoline
// 地址：0xc042174c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__hrtimer_tasklet_trampoline(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x34);
  uVar1 = uVar2 | 1;
  *(uint *)(param_1 + 0x34) = uVar1;
  iVar3 = uVar2 << 0x1f;
  if (iVar3 < 0) {
    return 0;
  }
  __tasklet_hi_schedule
            (param_1 + 0x30,uVar1,
             (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,iVar3,
             param_4);
  return 0;
}
