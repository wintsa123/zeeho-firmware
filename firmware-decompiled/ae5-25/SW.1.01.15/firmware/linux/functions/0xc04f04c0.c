// 功能：目录查找：必要时持全局锁，用 yaffs_find_by_name 按名称查找子对象并 yaffs_get_equivalent_obj，通过 yaffs_get_inode 取得 inode，d_add 绑定 dentry 后解锁返回。
// 名称：yaffs_lookup
// 地址：0xc04f04c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_lookup(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_98 [128];

  iVar1 = *(int *)(param_1 + 0x120);
  iVar3 = *(int *)(iVar1 + 8);
  if (*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) !=
      *(int *)(*(int *)(iVar3 + 0xac) + 0x30)) {
    yaffs_gross_lock(iVar3);
    iVar1 = *(int *)(param_1 + 0x120);
  }
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075b3f0,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(param_2 + 0x20));
    iVar1 = *(int *)(param_1 + 0x120);
  }
  yaffs_find_by_name(iVar1,*(undefined4 *)(param_2 + 0x20));
  iVar1 = yaffs_get_equivalent_obj();
  if (*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) !=
      *(int *)(*(int *)(iVar3 + 0xac) + 0x30)) {
    yaffs_gross_unlock(iVar3);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075b434);
    }
  }
  else {
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075b414,*(undefined4 *)(iVar1 + 0x30));
    }
    uVar2 = yaffs_get_inode(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(iVar1 + 0x34),0,iVar1);
  }
  d_add(param_2,uVar2);
  return 0;
}
