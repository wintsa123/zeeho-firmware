// 功能：懒分配 kernfs 节点的 inode 属性结构：持 kernfs mutex 检查 node->iattr，未分配则从 _DAT_c08424b0 slab 分配，复制 node 的 uid/gid 模式信息，把当前时间写入 atime/mtime/ctime，并初始化 xattr 链表头；返回 iattr 指针或 NULL。
// 名称：kernfs_iattrs
// 地址：0xc04cc120
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kernfs_iattrs(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;

  mutex_lock(&DAT_c0819e20);
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 == 0) {
    iVar2 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    *(int *)(param_1 + 0x4c) = iVar2;
    iVar3 = 0;
    if (iVar2 != 0) {
      uVar1 = *(undefined2 *)(param_1 + 0x46);
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined2 *)(iVar2 + 4) = uVar1;
      getnstimeofday64(auStack_28);
      iVar3 = *(int *)(param_1 + 0x4c);
      *(undefined4 *)(iVar2 + 0x18) = auStack_28[0];
      *(undefined4 *)(iVar2 + 0x1c) = uStack_20;
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x1c);
      *(int *)(iVar3 + 0x40) = iVar3 + 0x40;
      *(int *)(iVar3 + 0x44) = iVar3 + 0x40;
      iVar3 = *(int *)(param_1 + 0x4c);
    }
  }
  mutex_unlock(&DAT_c0819e20);
  return iVar3;
}
