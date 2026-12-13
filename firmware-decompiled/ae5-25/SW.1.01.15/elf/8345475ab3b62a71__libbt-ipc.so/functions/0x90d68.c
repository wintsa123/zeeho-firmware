// 功能：功能未能确认；可见对 WebRtcVad_ValidRateAndFrameLength、WebRtcVad_CalcVad48khz 的调用。
// 名称：WebRtcVad_Process
// 地址：0x90d68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcVad_Process(VadInstT_ *param_1,int param_2,short *param_3,int param_4)

{
  int iVar1;

  if (param_1 == (VadInstT_ *)0x0) {
    return -1;
  }
  if ((*(int *)(param_1 + 0x2dc) == 0x2a && param_3 != (short *)0x0) &&
     (iVar1 = WebRtcVad_ValidRateAndFrameLength(param_2,param_4), iVar1 == 0)) {
    if (param_2 == 48000) {
      iVar1 = WebRtcVad_CalcVad48khz(param_1,param_3,param_4);
    }
    else if (param_2 == 32000) {
      iVar1 = WebRtcVad_CalcVad32khz(param_1,param_3,param_4);
    }
    else if (param_2 == 16000) {
      iVar1 = WebRtcVad_CalcVad16khz(param_1,param_3,param_4);
    }
    else {
      if (param_2 != 8000) goto LAB_00090de8;
      iVar1 = WebRtcVad_CalcVad8khz(param_1,param_3,param_4);
    }
    if (0 < iVar1) {
      iVar1 = 1;
    }
  }
  else {
LAB_00090de8:
    iVar1 = -1;
  }
  return iVar1;
}
