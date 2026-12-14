// 功能：分配新的 debugfs inode：new_inode 获取 inode，get_next_ino 设置 inode 号，并用 current_time 初始化 atime/mtime/ctime。
// 名称：debugfs_get_inode
// 地址：0xc04ec9b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int debugfs_get_inode(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = new_inode();
  if (iVar1 != 0) {
    uVar2 = get_next_ino();
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    current_time(&uStack_18,iVar1);
    *(undefined4 *)(iVar1 + 0x48) = uStack_18;
    *(undefined4 *)(iVar1 + 0x4c) = uStack_14;
    *(undefined4 *)(iVar1 + 0x40) = uStack_18;
    *(undefined4 *)(iVar1 + 0x44) = uStack_14;
    *(undefined4 *)(iVar1 + 0x38) = uStack_18;
    *(undefined4 *)(iVar1 + 0x3c) = uStack_14;
  }
  return iVar1;
}
