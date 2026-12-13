// 功能：功能未能确认；可见对 __memzero、crypto_ctx_queue 的调用。
// 名称：sp_aes_gcm_calc_mackey
// 地址：0xc05f756a
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_aes_gcm_calc_mackey(int param_1)

{
  undefined4 uVar1;
  int iStack_14;

  uVar1 = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0x54) != 0) {
    __memzero(*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 0x54));
  }
  __memzero(*(undefined4 *)(param_1 + 0x84),0x10);
  iStack_14 = crypto_ctx_queue(param_1,*(undefined4 *)(param_1 + 0x88),
                               *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x5c),
                               *(undefined4 *)(param_1 + 0x68),0x10,uVar1,1);
  if (iStack_14 == 0) {
    iStack_14 = crypto_ctx_wait(param_1);
  }
  return iStack_14;
}
