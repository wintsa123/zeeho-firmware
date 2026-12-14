// 功能：重置 mSBC 解码器：调用 SBC 解码器重置后将上下文 +0x16 置 1 以标记 mSBC 模式。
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
