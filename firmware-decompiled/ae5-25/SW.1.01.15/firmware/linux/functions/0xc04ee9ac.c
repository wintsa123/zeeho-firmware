// 功能：重命名入口：持全局锁按目标名查找已有对象，若目标为非空目录则返回 -ENOTEMPTY；否则调用 yaffs_rename_obj 改名，成功后对覆盖 inode drop_nlink/__mark_inode_dirty 并更新两个目录时间戳。
// 名称：yaffs_rename
// 地址：0xc04ee9ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_rename(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;

  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075a8f0);
  }
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x120) + 8);
  yaffs_gross_lock(uVar3);
  iVar1 = yaffs_find_by_name(*(undefined4 *)(param_3 + 0x120),*(undefined4 *)(param_4 + 0x20));
  if (((iVar1 == 0) || (*(int *)(iVar1 + 100) != 3)) ||
     ((int *)(iVar1 + 0x68) == *(int **)(iVar1 + 0x68))) {
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075a92c);
    }
    iVar2 = yaffs_rename_obj(*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_2 + 0x20),
                             *(undefined4 *)(param_3 + 0x120),*(undefined4 *)(param_4 + 0x20));
    yaffs_gross_unlock(uVar3);
    if (iVar2 == 1) {
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(param_4 + 0x28);
        drop_nlink(uVar3);
        __mark_inode_dirty(uVar3,7);
      }
      current_kernel_time64(auStack_30);
      *(undefined4 *)(param_1 + 0x40) = auStack_30[0];
      *(undefined4 *)(param_1 + 0x44) = uStack_28;
      *(undefined4 *)(param_1 + 0x48) = auStack_30[0];
      *(undefined4 *)(param_1 + 0x4c) = uStack_28;
      if (param_1 != param_3) {
        current_kernel_time64(auStack_30);
        *(undefined4 *)(param_3 + 0x40) = auStack_30[0];
        *(undefined4 *)(param_3 + 0x44) = uStack_28;
        *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_3 + 0x40);
        *(undefined4 *)(param_3 + 0x4c) = uStack_28;
      }
      return 0;
    }
  }
  else {
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075a908);
    }
    yaffs_gross_unlock(uVar3);
  }
  return 0xffffffd9;
}
