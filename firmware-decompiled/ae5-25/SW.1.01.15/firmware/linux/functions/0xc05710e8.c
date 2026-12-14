// 功能：监控定时器回调：轮询 GPU 命令活动计数，若长期无进展达到阈值则触发 gckKERNEL_Recovery。
// 名称：_MonitorTimerFunction
// 地址：0xc05710e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void _MonitorTimerFunction(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iStack_20;
  int aiStack_1c [2];

  if (*(int *)(param_1 + 0xe0) != 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0xc0) >> 1;
  gckOS_AtomGet(*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x450),
                &iStack_20);
  if (*(int *)(param_1 + 0xe4) == 0) {
    if (iStack_20 != 0) {
      *(undefined4 *)(param_1 + 0xe4) = 1;
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x98);
      gckOS_AtomGet(*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5f4),
                    param_1 + 0xf4);
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
  }
  else {
    if ((((iStack_20 == 0) ||
         (gckOS_AtomGet(*(undefined4 *)(param_1 + 4),
                        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5f4),aiStack_1c),
         *(int *)(*(int *)(param_1 + 0x14) + 0x18) != *(int *)(param_1 + 0xe8))) ||
        (*(int *)(*(int *)(param_1 + 0xc) + 0x98) != *(int *)(param_1 + 0xf0))) ||
       (*(int *)(param_1 + 0xf4) != aiStack_1c[0])) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      gckOS_StartTimer(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xdc),uVar2);
      return;
    }
    uVar1 = *(int *)(param_1 + 0xec) + uVar2;
    *(uint *)(param_1 + 0xec) = uVar1;
    if (*(uint *)(param_1 + 0xc0) <= uVar1) {
      gckKERNEL_Recovery(param_1);
      *(undefined4 *)(param_1 + 0xe4) = 0;
    }
  }
  gckOS_StartTimer(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xdc),uVar2);
  return;
}
