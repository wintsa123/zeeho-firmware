// 功能：功能未能确认；可见对 crypto_ctx_queue、crypto_ctx_wait 的调用。
// 名称：do_blocks
// 地址：0xc0602c60
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_blocks(int param_1,undefined4 param_2)

{
  int iStack_14;

  iStack_14 = crypto_ctx_queue(param_1,*(undefined4 *)(param_1 + 0x24),
                               *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x40),
                               *(undefined4 *)(param_1 + 0x34),param_2,*(undefined4 *)(param_1 + 8),
                               1);
  if (iStack_14 == 0) {
    iStack_14 = crypto_ctx_wait(param_1);
  }
  return iStack_14;
}
