// 功能：功能未能确认；可见对 kernfs_iattrs、simple_xattr_list 的调用。
// 名称：kernfs_iop_listxattr
// 地址：0xc04cc280
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_iop_listxattr(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kernfs_iattrs(*(undefined4 *)(param_1 + 100));
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  uVar2 = simple_xattr_list(*(undefined4 *)(param_1 + 0x28),iVar1 + 0x40,param_2,param_3);
  return uVar2;
}
