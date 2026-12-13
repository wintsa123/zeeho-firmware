// 功能：移除 inode_buffers。
// 名称：remove_inode_buffers
// 地址：0xc04b09d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 remove_inode_buffers(int param_1)

{
  int iVar1;

  if (param_1 + 0xfc != *(int *)(param_1 + 0xfc)) {
    iVar1 = *(int *)(param_1 + 0xfc);
    while (param_1 + 0xfc != iVar1) {
      if (*(int *)(*(int *)(param_1 + 0xfc) + -0x2c) << 0x1e < 0) {
        return 0;
      }
      __remove_assoc_queue(*(int *)(param_1 + 0xfc) + -0x2c);
      iVar1 = *(int *)(param_1 + 0xfc);
    }
  }
  return 1;
}
