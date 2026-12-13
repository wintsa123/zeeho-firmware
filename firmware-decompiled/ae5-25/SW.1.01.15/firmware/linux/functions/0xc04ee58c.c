// 功能：功能未能确认；可见对 printk、yaffs_gross_lock 的调用。
// 名称：yaffs_listxattr
// 地址：0xc04ee58c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_listxattr(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 0x120);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075a7c8,*(undefined4 *)(iVar2 + 0x30));
  }
  uVar3 = *(undefined4 *)(iVar2 + 8);
  yaffs_gross_lock(uVar3);
  uVar1 = yaffs_list_xattrib(iVar2,param_2,param_3);
  yaffs_gross_unlock(uVar3);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075a7f0,uVar1);
  }
  return uVar1;
}
