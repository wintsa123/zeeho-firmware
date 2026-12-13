// 功能：功能未能确认；可见对 WebRtcVad_Downsampling、WebRtcVad_CalcVad8khz 的调用。
// 名称：WebRtcVad_CalcVad32khz
// 地址：0x9180c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcVad_CalcVad32khz(VadInstT_*, short*, int) */

void WebRtcVad_CalcVad32khz(VadInstT_ *param_1,short *param_2,int param_3)

{
  short asStack_5b0 [240];
  short asStack_3d0 [480];

  WebRtcVad_Downsampling(param_2,asStack_3d0,(int *)(param_1 + 0xc),param_3);
  WebRtcVad_Downsampling(asStack_3d0,asStack_5b0,(int *)(param_1 + 4),param_3 >> 1);
  WebRtcVad_CalcVad8khz(param_1,asStack_5b0,param_3 >> 2);
  return;
}
