// 功能：功能未能确认；可见对 alloc_inode 的调用。
// 名称：new_inode_pseudo
// 地址：0xc04a37a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void new_inode_pseudo(void)

{
  int iVar1;

  iVar1 = alloc_inode();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(int *)(iVar1 + 0x90) = iVar1 + 0x90;
    *(int *)(iVar1 + 0x94) = iVar1 + 0x90;
  }
  return;
}
