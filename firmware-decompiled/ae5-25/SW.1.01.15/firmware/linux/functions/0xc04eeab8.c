// 功能：删除目录项入口：持全局锁调用 yaffs_unlinker 解链对象，成功后对被删 inode drop_nlink、__mark_inode_dirty，递增父目录版本号并更新时间戳，失败返回 -ENOTEMPTY。
// 名称：yaffs_unlink
// 地址：0xc04eeab8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_unlink(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;

  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075a950,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_2 + 0x20));
  }
  iVar3 = *(int *)(param_1 + 0x120);
  uVar4 = *(undefined4 *)(iVar3 + 8);
  yaffs_gross_lock(uVar4);
  iVar3 = yaffs_unlinker(iVar3,*(undefined4 *)(param_2 + 0x20));
  if (iVar3 == 1) {
    uVar2 = *(undefined4 *)(param_2 + 0x28);
    drop_nlink(uVar2);
    __mark_inode_dirty(uVar2,7);
    uVar1 = *(uint *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0xa8) = uVar1 + 1;
    *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (uint)(0xfffffffe < uVar1);
    yaffs_gross_unlock(uVar4);
    current_kernel_time64(auStack_28);
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x40) = auStack_28[0];
    *(undefined4 *)(param_1 + 0x44) = uStack_20;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x4c) = uStack_20;
  }
  else {
    yaffs_gross_unlock(uVar4);
    uVar4 = 0xffffffd9;
  }
  return uVar4;
}
