// 功能：fork 时执行 pids 限制：从任务当前 css 沿父链逐级递增 current 计数，超过 max 时打印超限信息、通知 events 文件并返回 -EAGAIN。
// 名称：pids_can_fork
// 地址：0xc045bb84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pids_can_fork(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_r3;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_18;

  piVar6 = *(int **)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x418) + 0x40);
  iVar3 = piVar6[9];
  piVar5 = piVar6;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    puVar4 = (uint *)(piVar5 + 0x1a);
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar7 = *puVar4 + 1;
      iVar3 = piVar5[0x1b] + (uint)(0xfffffffe < *puVar4);
      bVar8 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar8);
    *puVar4 = uVar7;
    piVar5[0x1b] = iVar3;
    ExclusiveAccess(piVar5 + 0x1c);
    iVar1 = piVar5[0x1d];
    bVar8 = (uint)piVar5[0x1c] < uVar7;
    piVar2 = piVar6;
    uStack_18 = in_r3;
    if ((int)((iVar1 - iVar3) - (uint)bVar8) < 0 !=
        (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar8))) break;
    piVar5 = (int *)piVar5[9];
    iVar3 = piVar5[9];
  }
  for (; piVar2 != piVar5; piVar2 = (int *)piVar2[9]) {
    pids_cancel_constprop_0(piVar2);
  }
  pids_cancel_constprop_0(piVar5);
  puVar4 = (uint *)(piVar6 + 0x20);
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar7 = *puVar4 + 1;
    iVar3 = piVar6[0x21] + (uint)(0xfffffffe < *puVar4);
    bVar8 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar8);
  *puVar4 = uVar7;
  piVar6[0x21] = iVar3;
  if (iVar3 == 0 && uVar7 == 1) {
    printk(&DAT_c07519c4);
    pr_cont_kernfs_path(*(undefined4 *)(*piVar6 + 0x78));
    printk(&DAT_c07495f4);
  }
  cgroup_file_notify(piVar6 + 0x1e);
  return 0xfffffff5;
}
