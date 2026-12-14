// 功能：根据声道数、子带数、blocks 计算一帧 SBC 解码后 PCM 字节数（16 位样本×2）。
// 名称：OI_CODEC_SBC_CalculatePcmBytes
// 地址：0x7d390
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

short OI_CODEC_SBC_CalculatePcmBytes(int param_1)

{
  return (ushort)*(byte *)(param_1 + 0x52) * (ushort)*(byte *)(param_1 + 9) *
         (ushort)*(byte *)(param_1 + 7) * 2;
}
