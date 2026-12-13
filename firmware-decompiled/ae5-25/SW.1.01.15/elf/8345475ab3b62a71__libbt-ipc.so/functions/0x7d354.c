// 功能：将调用转交给 internal_CalculateBitrate，不传入参数。
// 名称：OI_CODEC_SBC_CalculateBitrate
// 地址：0x7d354
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_CODEC_SBC_CalculateBitrate(void)

{
  internal_CalculateBitrate();
  return;
}
