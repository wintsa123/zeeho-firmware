// 功能：调用 memset 按字节填充内存。
// 名称：lib_resampler_init
// 地址：0x91cdc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_resampler_init(void)

{
  memset(&DAT_0017a350,0,0xb80);
  memset(&DAT_0017af70,0,0xb80);
  WebRtcSpl_ResetResample48khzTo8khz(&DAT_0017aed0);
  WebRtcSpl_ResetResample8khzTo48khz(&DAT_0017baf0);
  return 0;
}
