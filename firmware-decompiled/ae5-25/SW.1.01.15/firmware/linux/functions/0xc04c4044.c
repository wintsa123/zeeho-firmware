// 功能：pid_revalidate：/proc/pid dentry 有效性重新验证；带 0x40 标志返回 -EAGAIN，get_pid_task 取到任务后按 task 存活状态更新 inode 的 uid/gid 和 mode，取不到任务返回 0；最后释放 task 引用。
// 名称：pid_revalidate
// 地址：0xc04c4044
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pid_revalidate(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;

  if ((param_2 & 0x40) != 0) {
    return 0xfffffff6;
  }
  puVar6 = *(ushort **)(param_1 + 0x28);
  iVar2 = get_pid_task(*(undefined4 *)(puVar6 + -0x14));
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((*puVar6 == 0x416d) ||
       ((*(int *)(iVar2 + 0x178) != 0 && ((*(uint *)(*(int *)(iVar2 + 0x178) + 0x178) & 3) == 1))))
    {
      iVar5 = *(int *)(iVar2 + 0x304);
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(iVar5 + 0x18);
    }
    else {
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
    }
    *puVar6 = *puVar6 & 0xf3ff;
    piVar4 = (int *)(iVar2 + 8);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_task_struct();
      return 1;
    }
    uVar3 = 1;
  }
  return uVar3;
}
