// 功能：kernfs_remove_self：在节点已有活动引用时尝试自行删除。先 put_active 释放自身保护；若节点未处于移除态，则置 KERNFS_REMOVING 标志并调用 __kernfs_remove_part_0 删除子树，再设置 REMOVED 标志并返回 1；若已在移除中，则等待移除流程完成（prepare_to_wait/schedule），检查 rb 状态后返回 0，最后重新增加 active_ref 保持调用者保护。
// 名称：kernfs_remove_self
// 地址：0xc04cd6ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_remove_self(int param_1)

{
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  mutex_lock(&DAT_c0819e38);
  kernfs_put_active(param_1);
  if ((int)((uint)*(ushort *)(param_1 + 0x44) << 0x15) < 0) {
    iVar5 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 8) == 0) {
      iVar5 = param_1;
    }
    uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    uStack_2c = 0;
    pppuStack_20 = &pppuStack_20;
    iVar5 = *(int *)(iVar5 + 0x30) + 0x30;
    uStack_24 = 0xc043a2f9;
    pppuStack_1c = pppuStack_20;
    while ((prepare_to_wait(iVar5,&uStack_2c,2),
           -1 < (int)((uint)*(ushort *)(param_1 + 0x44) << 0x14) ||
           (*(int *)(param_1 + 4) != -0x7fffffff))) {
      mutex_unlock(&DAT_c0819e38);
      schedule();
      mutex_lock(&DAT_c0819e38);
    }
    finish_wait(iVar5,&uStack_2c);
    if ((*(int *)(param_1 + 0x10) != param_1 + 0x10) && (DAT_c083479f == '\0')) {
      DAT_c083479f = '\x01';
      warn_slowpath_null("fs/kernfs/dir.c",0x560);
    }
    uVar4 = 0;
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0x44) | 0x400;
    *(ushort *)(param_1 + 0x44) = uVar2;
    if ((param_1 != 0) &&
       ((*(int *)(param_1 + 8) == 0 || (*(int *)(param_1 + 0x10) != param_1 + 0x10)))) {
      __kernfs_remove_part_0(param_1);
      uVar2 = *(ushort *)(param_1 + 0x44);
    }
    uVar4 = 1;
    *(ushort *)(param_1 + 0x44) = uVar2 | 0x800;
  }
  piVar3 = (int *)(param_1 + 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  mutex_unlock(&DAT_c0819e38);
  return uVar4;
}
