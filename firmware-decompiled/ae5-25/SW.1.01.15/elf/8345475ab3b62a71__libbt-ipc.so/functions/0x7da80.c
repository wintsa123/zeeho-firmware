// 功能：功能未能确认；可见对 OI_CODEC_SBC_DecoderReset 的调用。
// 名称：OI_CODEC_mSBC_DecoderReset
// 地址：0x7da80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_CODEC_mSBC_DecoderReset(int param_1)

{
  OI_CODEC_SBC_DecoderReset();
  *(undefined1 *)(param_1 + 0x16) = 1;
  return;
}
