// 功能：功能未能确认；可见对 WebRtcSpl_Resample8khzTo48khz 的调用。
// 名称：lib_resample_pcm_8_to_48
// 地址：0x91c90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_resample_pcm_8_to_48(int param_1,int param_2,int param_3)

{
  WebRtcSpl_Resample8khzTo48khz(param_1,param_2,&DAT_0017baf0,&DAT_0017af70);
  if (param_3 == 0xa0) {
    WebRtcSpl_Resample8khzTo48khz(param_1 + 0xa0,param_2 + 0x3c0,&DAT_0017baf0,&DAT_0017af70);
    return 0;
  }
  return 0;
}
