// 功能：功能未能确认；可见对 __remove_assoc_queue 的调用。
// 名称：invalidate_inode_buffers
// 地址：0xc04af3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void invalidate_inode_buffers(int param_1)

{
  int iVar1;

  if (param_1 + 0xfc != *(int *)(param_1 + 0xfc)) {
    iVar1 = *(int *)(param_1 + 0xfc);
    while (param_1 + 0xfc != iVar1) {
      __remove_assoc_queue(*(int *)(param_1 + 0xfc) + -0x2c);
      iVar1 = *(int *)(param_1 + 0xfc);
    }
  }
  return;
}
