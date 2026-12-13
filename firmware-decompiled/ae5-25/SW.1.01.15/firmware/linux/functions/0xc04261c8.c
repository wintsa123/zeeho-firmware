// 功能：发送 sig_info。
// 名称：send_sig_info
// 地址：0xc04261c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 send_sig_info(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x41) {
    uVar1 = do_send_sig_info();
    return uVar1;
  }
  return 0xffffffea;
}
