// 功能：功能未能确认。
// 名称：inode_nohighmem
// 地址：0xc04a22e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_nohighmem(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x34) = 0x24200c0;
  return;
}
