// 功能：终止线程组内其他线程：清 jobctl pending，给每个线程置 SIGKILL pending 位并唤醒（对已退出或停止线程区别处理），返回被处理的线程数。
// 名称：zap_other_threads
// 地址：0xc0426094
// 组件：Linux
// 反编译器：Ghidra 12.2

int zap_other_threads(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x338) + 0x3c) = 0;
  for (piVar3 = *(int **)(param_1 + 0x240); iVar1 = (int)(piVar3 + -0x90), param_1 != iVar1;
      piVar3 = (int *)*piVar3) {
    task_clear_jobctl_pending(iVar1,0x1a0000);
    iVar4 = iVar4 + 1;
    if (piVar3[-0x2a] == 0) {
      uVar2 = piVar3[0x48];
      piVar3[0x48] = uVar2 | 0x100;
      signal_wake_up_state(iVar1,0x80,extraout_r2,uVar2 | 0x100,param_4);
    }
  }
  return iVar4;
}
