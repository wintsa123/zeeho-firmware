// 功能：ChaCha20-Poly1305 平台实现，准备认证运算使用的中间状态。
// 名称：sp_chacha20poly1305_calc_mackey
// 地址：0xc05ffb88
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_chacha20poly1305_calc_mackey(int param_1)

{
  undefined4 uVar1;
  int iStack_14;

  uVar1 = *(undefined4 *)(param_1 + 8);
  __memzero(*(undefined4 *)(param_1 + 0x68),0x40);
  iStack_14 = crypto_ctx_queue(param_1,*(undefined4 *)(param_1 + 0x70),
                               *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x58),
                               *(undefined4 *)(param_1 + 0x5c),0x40,uVar1,1);
  if (iStack_14 == 0) {
    iStack_14 = crypto_ctx_wait(param_1);
  }
  return iStack_14;
}
