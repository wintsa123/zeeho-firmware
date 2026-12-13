// 功能：功能未能确认；可见对 mutex_lock、kernfs_refresh_inode 的调用。
// 名称：kernfs_iop_getattr
// 地址：0xc04cc33c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_iop_getattr(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 + 100);
  uVar1 = *(undefined4 *)(param_2 + 0x28);
  mutex_lock(&DAT_c0819e38);
  kernfs_refresh_inode(uVar2,uVar1);
  mutex_unlock(&DAT_c0819e38);
  generic_fillattr(uVar1,param_3);
  return 0;
}
