// 功能：kernfs inode 的 lookup 实现：取父 inode 的 kernfs_node，按父目录命名空间决定 ns，持锁调用 kernfs_find_ns 查找子节点；找到活动节点则 kernfs_get、挂到 dentry->d_fsdata，kernfs_get_inode 生成 inode 并 d_splice_alias 关联；返回 0、-ENOMEM(-12) 或 alias 错误。
// 名称：kernfs_iop_lookup
// 地址：0xc04ccfe4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_iop_lookup(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(*(int *)(param_2 + 0x10) + 100);
  mutex_lock(&DAT_c0819e38);
  uVar1 = *(ushort *)(iVar3 + 0x44);
  uVar2 = uVar1 & 0x20;
  if ((uVar1 & 0x20) != 0) {
    uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 8);
  }
  iVar3 = kernfs_find_ns(iVar3,*(undefined4 *)(param_2 + 0x20),uVar2);
  uVar4 = 0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 4) < 0) {
      uVar4 = 0;
    }
    else {
      kernfs_get();
      *(int *)(param_2 + 100) = iVar3;
      iVar3 = kernfs_get_inode(*(undefined4 *)(param_1 + 0x1c),iVar3);
      uVar4 = 0xfffffff4;
      if (iVar3 != 0) {
        uVar4 = d_splice_alias(iVar3,param_2);
      }
    }
  }
  mutex_unlock(&DAT_c0819e38);
  return uVar4;
}
