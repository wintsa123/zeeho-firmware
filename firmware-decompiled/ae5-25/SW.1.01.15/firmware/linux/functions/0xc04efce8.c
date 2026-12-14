// 功能：按 inode 号获取 YAFFS VFS inode：iget_locked 分配或取回 inode，若为新 inode 则持全局锁 yaffs_find_by_number 找对象并 yaffs_fill_inode_from_obj 填充，最后 unlock_new_inode。
// 名称：yaffs_iget
// 地址：0xc04efce8
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_iget(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 600);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075b064);
  }
  iVar1 = iget_locked(param_1,param_2);
  if (iVar1 == 0) {
    return -0xc;
  }
  if (*(int *)(iVar1 + 0x60) << 0x1c < 0) {
    yaffs_gross_lock(uVar3);
    uVar2 = yaffs_find_by_number(uVar3,*(undefined4 *)(iVar1 + 0x24));
    yaffs_fill_inode_from_obj(iVar1,uVar2);
    yaffs_gross_unlock(uVar3);
    unlock_new_inode(iVar1);
    return iVar1;
  }
  return iVar1;
}
