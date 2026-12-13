// 功能：功能未能确认；可见对 xattr_permission、__vfs_getxattr 的调用。
// 名称：vfs_getxattr
// 地址：0xc04a8e08
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_getxattr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x28);
  iVar1 = xattr_permission(uVar2,param_2,4);
  if (iVar1 == 0) {
    __vfs_getxattr(param_1,uVar2,param_2,param_3,param_4);
  }
  return;
}
