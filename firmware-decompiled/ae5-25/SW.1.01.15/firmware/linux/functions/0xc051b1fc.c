// 功能：功能未能确认；块设备的退出路径（blk_exit_rl），调用 mempool_destroy。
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
