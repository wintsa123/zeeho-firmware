// 功能：功能未能确认；可见对 crypto_ctx_queue、crypto_ctx_wait 的调用。
// 名称：sp_chacha20poly1305_do_mac
// 地址：0xc05f9ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_chacha20poly1305_do_mac
              (int param_1,undefined4 param_2,undefined4 param_3,char param_4,char param_5)

{
  int iStack_c;

  iStack_c = crypto_ctx_queue(param_1 + 0x18,param_2,*(undefined4 *)(param_1 + 0x80),
                              *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x74),
                              param_3,*(undefined4 *)(param_1 + 0x20),param_4);
  if (((iStack_c == 0) && (param_4 != '\0')) && (param_5 != '\0')) {
    iStack_c = crypto_ctx_wait(param_1 + 0x18);
  }
  return iStack_c;
}
