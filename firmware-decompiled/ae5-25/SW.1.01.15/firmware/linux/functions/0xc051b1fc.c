// 功能：功能未能确认；可见对 mempool_destroy 的调用。
// 名称：blk_exit_rl
// 地址：0xc051b1fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_exit_rl(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  mempool_destroy();
  return;
}
