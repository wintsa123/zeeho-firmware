// 功能：发送 sig_all。
// 名称：send_sig_all
// 地址：0xc05599d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void send_sig_all(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(DAT_c0803ee0 + -0x170);
  if (puVar1 != &DAT_c0803d70) {
    do {
      if ((-1 < (int)(puVar1[3] << 10)) && (puVar1[0x7b] != 1)) {
        do_send_sig_info(param_1,2,puVar1,1,param_4);
      }
      puVar1 = (undefined4 *)(puVar1[0x5c] + -0x170);
    } while (puVar1 != &DAT_c0803d70);
  }
  return;
}
