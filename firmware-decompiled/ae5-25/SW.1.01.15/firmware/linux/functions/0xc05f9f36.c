// 功能：功能未能确认；可见对 crypto_ctx_queue、crypto_ctx_wait 的调用。
// 名称：sp_chacha20poly1305_do_crypt
// 地址：0xc05f9f36
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_chacha20poly1305_do_crypt
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
              char param_6)

{
  int iStack_c;

  iStack_c = crypto_ctx_queue(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0x5c),
                              *(undefined4 *)(param_1 + 0x68),param_4,
                              *(uint *)(param_1 + 0x30) | *(uint *)(param_1 + 8),param_5);
  if (((iStack_c == 0) && (param_5 != '\0')) && (param_6 != '\0')) {
    iStack_c = crypto_ctx_wait(param_1);
  }
  return iStack_c;
}
