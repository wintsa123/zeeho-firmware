// 功能：无权限检查的 xattr 设置主体：对 security. 前缀清除 inode 的 I_DIRTY? 相关标志；调用 __vfs_setxattr 写入，成功后触发 fsnotify 事件并返回 0；不支持返回 -EOPNOTSUPP，坏 inode 返回 -EIO
// 名称：__vfs_setxattr_noperm
// 地址：0xc04a92c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __vfs_setxattr_noperm
              (int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;

  iVar1 = strncmp(param_2,"security.",9);
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xffffefff;
  }
  if ((int)((uint)*(ushort *)(iVar2 + 2) << 0x1c) < 0) {
    iVar1 = __vfs_setxattr(param_1,iVar2,param_2,param_3,param_4,param_5);
    if (iVar1 == 0) {
      puVar4 = *(ushort **)(param_1 + 0x28);
      uVar3 = 0x40000004;
      if ((*puVar4 & 0xf000) != 0x4000) {
        uVar3 = 4;
      }
      if (param_1 == 0) {
        param_1 = _SUB_00000004;
      }
      __fsnotify_parent(0,param_1,uVar3);
      fsnotify(puVar4,uVar3,puVar4,2,0,0);
      return 0;
    }
    if (iVar1 != -0xb) {
      return iVar1;
    }
  }
  else {
    iVar1 = is_bad_inode(iVar2);
    if (iVar1 != 0) {
      return -5;
    }
  }
  return -0x5f;
}
