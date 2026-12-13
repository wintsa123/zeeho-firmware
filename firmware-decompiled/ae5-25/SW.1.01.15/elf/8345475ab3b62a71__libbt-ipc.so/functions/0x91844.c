// 功能：功能未能确认；可见对 WebRtcVad_Downsampling、WebRtcVad_CalcVad8khz 的调用。
// 名称：WebRtcVad_CalcVad16khz
// 地址：0x91844
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcVad_CalcVad16khz(VadInstT_*, short*, int) */

void WebRtcVad_CalcVad16khz(VadInstT_ *param_1,short *param_2,int param_3)

{
  short asStack_1f0 [240];

  WebRtcVad_Downsampling(param_2,asStack_1f0,(int *)(param_1 + 4),param_3);
  WebRtcVad_CalcVad8khz(param_1,asStack_1f0,param_3 >> 1);
  return;
}
