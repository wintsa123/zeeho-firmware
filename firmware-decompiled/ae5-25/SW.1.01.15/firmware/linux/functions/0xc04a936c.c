// 功能：设置文件 xattr：以 XATTR_PERM_WRITE(2) 检查权限，对 inode->i_rwsem 加写锁后调用 cap_inode_setxattr 做能力检查，再调用 __vfs_setxattr_noperm 完成写入，最后解锁返回
// 名称：vfs_setxattr
// 地址：0xc04a936c
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_setxattr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x28);
  iVar1 = xattr_permission(iVar2,param_2,2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = iVar2 + 100;
  down_write(iVar2);
  iVar1 = cap_inode_setxattr(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    iVar1 = __vfs_setxattr_noperm(param_1,param_2,param_3,param_4,param_5);
  }
  up_write(iVar2);
  return iVar1;
}
