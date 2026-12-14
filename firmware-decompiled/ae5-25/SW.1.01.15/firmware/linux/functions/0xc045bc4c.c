// 功能：任务迁入目标 pids cgroup 的 can_attach 检查：沿目标 css 父链尝试增加每个任务的 pids 计数，任一失败则回滚已加计数。
// 名称：pids_can_attach
// 地址：0xc045bc4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pids_can_attach(undefined4 param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int aiStack_1c [2];

  iVar3 = cgroup_taskset_first(param_1,aiStack_1c);
  while (iVar3 != 0) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0x418) + 0x40);
    iVar5 = aiStack_1c[0];
    if (*(int *)(aiStack_1c[0] + 0x24) == 0) goto LAB_c045bc9a;
    do {
      puVar4 = (uint *)(iVar5 + 0x68);
      HintPreloadData(puVar4);
      do {
        ExclusiveAccess(puVar4);
        uVar1 = *puVar4;
        bVar2 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar2);
      *puVar4 = uVar1 + 1;
      *(uint *)(iVar5 + 0x6c) = *(int *)(iVar5 + 0x6c) + (uint)(0xfffffffe < uVar1);
      iVar5 = *(int *)(iVar5 + 0x24);
    } while (*(int *)(iVar5 + 0x24) != 0);
    iVar5 = *(int *)(iVar3 + 0x24);
    while (iVar5 != 0) {
      pids_cancel_constprop_0(iVar3);
      iVar3 = *(int *)(iVar3 + 0x24);
LAB_c045bc9a:
      iVar5 = *(int *)(iVar3 + 0x24);
    }
    iVar3 = cgroup_taskset_next(param_1,aiStack_1c);
  }
  return 0;
}
