// 功能：kernfs dentry revalidate：若 dentry 带有 DCACHE_NEED_AUTOMOUNT 等标志返回 -EAGAIN(-10)；否则持锁检查 dentry 对应节点的 active_ref、父 inode 是否一致、名字是否相同以及 namespace 是否匹配，全部通过返回 1，需重新查找返回 0。
// 名称：kernfs_dop_revalidate
// 地址：0xc04ccc3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_dop_revalidate(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 << 0x19 < 0) {
    return 0xfffffff6;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar2 = *(int *)(param_1 + 100);
    mutex_lock(&DAT_c0819e38);
    if ((((-1 < *(int *)(iVar2 + 4)) &&
         (iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 100), iVar3 == *(int *)(iVar2 + 8))) &&
        (iVar1 = strcmp(*(char **)(param_1 + 0x20),*(char **)(iVar2 + 0xc)), iVar1 == 0)) &&
       (((iVar3 == 0 || (-1 < (int)((uint)*(ushort *)(iVar3 + 0x44) << 0x1a))) ||
        (*(int *)(*(int *)(*(int *)(param_1 + 0x5c) + 600) + 8) == *(int *)(iVar2 + 0x1c))))) {
      mutex_unlock(&DAT_c0819e38);
      return 1;
    }
    mutex_unlock(&DAT_c0819e38);
  }
  return 0;
}
