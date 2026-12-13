// 功能：功能未能确认；可见对 printk、is_bad_inode 的调用。
// 名称：yaffs_evict_inode
// 地址：0xc04ef848
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_evict_inode(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  iVar2 = *(int *)(param_1 + 0x120);
  if (DAT_c081a3c0 << 0x1e < 0) {
    pcVar1 = "null object";
    if (iVar2 != 0) {
      pcVar1 = "object exists";
    }
    printk(&DAT_c075aed4,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0xb0),pcVar1);
    param_2 = extraout_r1;
  }
  if ((*(int *)(param_1 + 0x28) == 0) &&
     (uVar4 = is_bad_inode(param_1), param_2 = (undefined4)((ulonglong)uVar4 >> 0x20),
     (int)uVar4 == 0)) {
    truncate_inode_pages(param_1 + 0xc4,param_2,0,0);
    clear_inode(param_1);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 8);
      yaffs_gross_lock(uVar3);
      yaffs_del_obj(iVar2);
      yaffs_gross_unlock(uVar3);
      goto LAB_c04ef8ac;
    }
  }
  else {
    truncate_inode_pages(param_1 + 0xc4,param_2,0,0);
    clear_inode(param_1);
    if (iVar2 != 0) {
LAB_c04ef8ac:
      uVar3 = *(undefined4 *)(iVar2 + 8);
      yaffs_gross_lock(uVar3);
      *(undefined4 *)(iVar2 + 0x60) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0;
      yaffs_handle_defered_free(iVar2);
      yaffs_gross_unlock(uVar3);
      return;
    }
  }
  return;
}
