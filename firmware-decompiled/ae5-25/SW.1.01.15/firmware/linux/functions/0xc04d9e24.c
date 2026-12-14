// 功能：延迟释放 FAT inode 信息：调用 unload_nls 释放磁盘和 IO 字符集，再 kfree。
// 名称：delayed_free
// 地址：0xc04d9e24
// 组件：Linux
// 反编译器：Ghidra 12.2

void delayed_free(int param_1)

{
  unload_nls(*(undefined4 *)(param_1 + -0x844));
  unload_nls(*(undefined4 *)(param_1 + -0x840));
  if (*(undefined **)(param_1 + -0x854) != &DAT_c081a0fc) {
    kfree();
    *(undefined **)(param_1 + -0x854) = &DAT_c081a0fc;
  }
  kfree(param_1 + -0x8c0);
  return;
}
