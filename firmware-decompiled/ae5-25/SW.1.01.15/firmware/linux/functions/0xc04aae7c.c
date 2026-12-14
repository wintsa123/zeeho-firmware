// 功能：block_dump 调试：在标脏 inode 时打印其路径信息。若 inode 不是 bdev 设备 inode 或 inode->i_ino 非 0，则 d_find_alias 查找 dentry 别名：找到时取 dentry 名称与文件系统名 printk 并从 dput 释放；否则用占位名(? 常量)打印 inode 信息。
// 名称：block_dump___mark_inode_dirty
// 地址：0xc04aae7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void block_dump___mark_inode_dirty(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puStack_18;
  int iStack_14;

  if ((*(int *)(param_1 + 0x24) != 0) ||
     (iVar1 = strcmp((char *)(*(int *)(param_1 + 0x1c) + 0x228),"bdev"), iVar1 != 0)) {
    iVar1 = d_find_alias(param_1);
    if (iVar1 != 0) {
      iVar2 = *(int *)(((uint)&puStack_18 & 0xffffe000) + 0xc);
      iStack_14 = *(int *)(param_1 + 0x1c) + 0x228;
      puStack_18 = *(undefined2 **)(iVar1 + 0x20);
      printk(&DAT_c0755e88,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),
             *(undefined4 *)(param_1 + 0x24));
      dput(iVar1);
      return;
    }
    iVar1 = *(int *)(((uint)&puStack_18 & 0xffffe000) + 0xc);
    iStack_14 = *(int *)(param_1 + 0x1c) + 0x228;
    puStack_18 = &DAT_c0748b44;
    printk(&DAT_c0755e88,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),
           *(undefined4 *)(param_1 + 0x24));
  }
  return;
}
