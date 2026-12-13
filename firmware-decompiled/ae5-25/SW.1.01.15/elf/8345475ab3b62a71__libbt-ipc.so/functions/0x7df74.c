// 功能：功能未能确认；可见对 lib_sbc_decoder_finish、btMalloc 的调用。
// 名称：lib_sbc_decoder_init
// 地址：0x7df74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_sbc_decoder_init(void)

{
  short sVar1;
  int iVar2;

  if ((short)DAT_00179d5c != 0) {
    lib_sbc_decoder_finish();
  }
  DAT_00179d5c._4_4_ = btMalloc(0x760);
  if (DAT_00179d5c._4_4_ == 0) {
    iVar2 = -1;
  }
  else {
    DAT_00179d64 = btMalloc(0x58);
    if (DAT_00179d64 == 0) {
      iVar2 = -1;
      btFree(DAT_00179d5c._4_4_);
    }
    else {
      sVar1 = OI_CODEC_SBC_DecoderReset(DAT_00179d64,DAT_00179d5c._4_4_,0x760,2,2,0);
      if (sVar1 != 0) {
        btFree(DAT_00179d64);
        btFree(DAT_00179d5c._4_4_);
        return (int)sVar1;
      }
      DAT_00179d5c._0_2_ = 1;
      iVar2 = 0;
    }
  }
  return iVar2;
}
