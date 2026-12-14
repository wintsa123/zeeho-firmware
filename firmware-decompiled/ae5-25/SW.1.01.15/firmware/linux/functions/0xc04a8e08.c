// 功能：带权限检查的 vfs_getxattr 入口：先以 XATTR_PERM_READ(4) 调用 xattr_permission，通过后调用 __vfs_getxattr 读取 xattr 值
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
