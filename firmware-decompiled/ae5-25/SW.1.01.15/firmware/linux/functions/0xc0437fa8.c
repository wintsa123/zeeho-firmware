// 功能：CFS slack 定时器回调：检查当前带宽 slack 与周期剩余时间，将周期末未用完的配额通过 distribute_cfs_runtime 分发给各任务组。
// 名称：sched_cfs_slack_timer
// 地址：0xc0437fa8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sched_cfs_slack_timer(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  uint uStack_28;
  int iStack_24;

  if (*(char *)(param_1 + 0x48) == '\0') {
    if (*(int *)(**(int **)(param_1 + -0xc) + 4) != param_1 + -0x30) {
      uVar4 = *(uint *)(param_1 + -0x20);
      iVar5 = *(int *)(param_1 + -0x1c);
      (*(code *)(*(int **)(param_1 + -0xc))[5])(&uStack_28);
      uVar1 = iVar5 - iStack_24;
      uVar2 = (uint)(uVar4 < uStack_28);
      bVar6 = uVar1 == uVar2;
      if (uVar1 == uVar2) {
        bVar6 = uVar4 - uStack_28 < 2000000;
      }
      if ((!bVar6) && (*(int *)(param_1 + -0x54) != -1 || *(int *)(param_1 + -0x58) != -1)) {
        bVar6 = *(int *)(param_1 + -0x4c) == 0;
        if (*(int *)(param_1 + -0x4c) == 0) {
          bVar6 = *(uint *)(param_1 + -0x50) < 0x4c4b41;
        }
        if (!bVar6) {
          iVar5 = *(int *)(param_1 + -0x40);
          iVar3 = *(int *)(param_1 + -0x3c);
          *(undefined1 *)(param_1 + 0x48) = 1;
          uVar7 = distribute_cfs_runtime(param_1 + -0x60);
          uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
          if (iVar3 == *(int *)(param_1 + -0x3c) && iVar5 == *(int *)(param_1 + -0x40)) {
            uVar2 = *(uint *)(param_1 + -0x50);
            uVar4 = *(uint *)(param_1 + -0x4c);
            bVar6 = uVar1 <= uVar4;
            if (uVar4 == uVar1) {
              bVar6 = (uint)uVar7 <= uVar2;
            }
            if (!bVar6) {
              uVar7 = *(undefined8 *)(param_1 + -0x50);
            }
            *(uint *)(param_1 + -0x50) = uVar2 - (uint)uVar7;
            *(uint *)(param_1 + -0x4c) =
                 (uVar4 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar2 < (uint)uVar7);
          }
          *(undefined1 *)(param_1 + 0x48) = 0;
        }
      }
    }
  }
  return 0;
}
