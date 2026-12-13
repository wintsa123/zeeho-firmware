// 功能：功能未能确认；可见对 WebRtcSpl_Resample48khzTo8khz、WebRtcVad_CalcVad8khz 的调用。
// 名称：WebRtcVad_CalcVad48khz
// 地址：0x91788
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcVad_CalcVad48khz(VadInstT_*, short*, int) */

void WebRtcVad_CalcVad48khz(VadInstT_ *param_1,short *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short asStack_d88 [240];
  undefined1 auStack_ba8 [2948];

  memset(auStack_ba8,0,0xb80);
  if (0x1df < param_3) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 0x50;
      iVar2 = iVar2 + 1;
      WebRtcSpl_Resample48khzTo8khz(param_2,asStack_d88 + iVar1,param_1 + 0x14,auStack_ba8);
    } while (iVar2 < param_3 / 0x1e0);
  }
  WebRtcVad_CalcVad8khz(param_1,asStack_d88,param_3 / 6);
  return;
}
