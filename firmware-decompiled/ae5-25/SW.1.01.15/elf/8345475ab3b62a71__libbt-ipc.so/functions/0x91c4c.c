// 功能：功能未能确认；可见对 WebRtcSpl_Resample48khzTo8khz 的调用。
// 名称：lib_resample_pcm_48_to_8
// 地址：0x91c4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_resample_pcm_48_to_8(int param_1,int param_2,int param_3)

{
  WebRtcSpl_Resample48khzTo8khz(param_1,param_2,&DAT_0017aed0,&DAT_0017a350);
  if (param_3 == 0x3c0) {
    WebRtcSpl_Resample48khzTo8khz(param_1 + 0x3c0,param_2 + 0xa0,&DAT_0017aed0,&DAT_0017a350);
    return 0;
  }
  return 0;
}
