// 功能：功能未能确认；可见对 WebRtcSpl_LPBy2ShortToInt、WebRtcSpl_Resample48khzTo32khz 的调用。
// 名称：WebRtcSpl_Resample48khzTo16khz
// 地址：0x8bb90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample48khzTo16khz(short *param_1,short *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  WebRtcSpl_LPBy2ShortToInt(param_1,0x1e0,param_4 + 0x10,param_3);
  iVar2 = param_3[0x11];
  iVar1 = param_3[0x12];
  iVar3 = param_3[0x13];
  param_4[8] = param_3[0x10];
  param_4[9] = iVar2;
  param_4[10] = iVar1;
  param_4[0xb] = iVar3;
  iVar1 = param_3[0x15];
  iVar2 = param_3[0x16];
  iVar4 = param_3[0x17];
  param_4[0xc] = param_3[0x14];
  param_4[0xd] = iVar1;
  iVar1 = param_4[0x1e9];
  iVar3 = param_4[0x1ea];
  param_4[0xe] = iVar2;
  iVar2 = param_4[0x1eb];
  param_4[0xf] = iVar4;
  param_3[0x10] = param_4[0x1e8];
  param_3[0x11] = iVar1;
  param_3[0x12] = iVar3;
  param_3[0x13] = iVar2;
  iVar1 = param_4[0x1ed];
  iVar2 = param_4[0x1ef];
  iVar3 = param_4[0x1ee];
  param_3[0x14] = param_4[0x1ec];
  param_3[0x15] = iVar1;
  param_3[0x17] = iVar2;
  param_3[0x16] = iVar3;
  WebRtcSpl_Resample48khzTo32khz(param_4 + 8,param_4,0xa0);
  WebRtcSpl_DownBy2IntToShort(param_4,0x140,param_2,param_3 + 0x18);
  return;
}
