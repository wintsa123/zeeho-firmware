// 功能：功能未能确认；可见对 btFree 的调用。
// 名称：lib_sbc_decoder_finish
// 地址：0x7df34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_sbc_decoder_finish(void)

{
  if ((short)DAT_00179d5c != 0) {
    if (DAT_00179d64 != 0) {
      btFree();
    }
    if (DAT_00179d5c._4_4_ != 0) {
      btFree();
    }
    DAT_00179d5c._0_2_ = 0;
    DAT_00179d5c._2_2_ = 0;
    DAT_00179d5c._4_4_ = 0;
    DAT_00179d64 = 0;
  }
  return;
}
