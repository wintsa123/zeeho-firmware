// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dev_get_by_index、disableIRQinterrupts，操作全局量 LAB_000215d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000215a0
// 地址：0x215a0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_000215a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;

  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x50);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = dev_get_by_index(&init_net,*(undefined4 *)(iVar1 + 4));
  if (iVar1 == 0) {
    return -0x13;
  }
  piVar3 = *(int **)(iVar1 + 0x1cc);
  if ((piVar3 != (int *)0x0) && (*piVar3 == param_2 + 0x140)) {
    uVar4 = piVar3[1];
    bVar5 = 8 < uVar4;
    if (uVar4 != 9) {
      bVar5 = uVar4 != 3;
    }
    if (!bVar5 || (uVar4 == 9 || uVar4 == 4)) {
      if (*(int *)(iVar1 + 0x30) << 0x1f < 0) {
        return iVar1;
      }
      iVar2 = -100;
      goto LAB_000215d4;
    }
  }
  iVar2 = -0x16;
LAB_000215d4:
  disableIRQinterrupts();
  **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + -1;
  return iVar2;
}
