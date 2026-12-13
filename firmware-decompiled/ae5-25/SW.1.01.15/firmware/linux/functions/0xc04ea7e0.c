// 功能：功能未能确认；可见对 lockref_get、vfs_rmdir 的调用。
// 名称：ovl_cleanup
// 地址：0xc04ea7e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_cleanup(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 != (uint *)0x0) {
    lockref_get(param_2 + 0x15);
  }
  if ((*param_2 & 0x600000) == 0x200000) {
    iVar1 = vfs_rmdir(param_1,param_2);
  }
  else {
    iVar1 = vfs_unlink(param_1,param_2,0);
  }
  dput(param_2);
  if (iVar1 == 0) {
    return;
  }
  printk(&DAT_c075a3f8,param_2,iVar1,param_4);
  return;
}
