// 功能：功能未能确认；可见对 WebRtcSpl_DownBy2ShortToInt、WebRtcSpl_LPBy2IntToInt 的调用。
// 名称：WebRtcSpl_Resample48khzTo8khz
// 地址：0x8bd3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample48khzTo8khz(short *param_1,short *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  WebRtcSpl_DownBy2ShortToInt(param_1,0x1e0,param_4 + 0x100,param_3);
  WebRtcSpl_LPBy2IntToInt(param_4 + 0x100,0xf0,param_4 + 0x10,param_3 + 8);
  iVar2 = param_3[0x19];
  iVar1 = param_3[0x1a];
  iVar3 = param_3[0x1b];
  param_4[8] = param_3[0x18];
  param_4[9] = iVar2;
  param_4[10] = iVar1;
  param_4[0xb] = iVar3;
  iVar1 = param_3[0x1d];
  iVar2 = param_3[0x1e];
  iVar4 = param_3[0x1f];
  param_4[0xc] = param_3[0x1c];
  param_4[0xd] = iVar1;
  iVar1 = param_4[0xf9];
  iVar3 = param_4[0xfa];
  param_4[0xe] = iVar2;
  iVar2 = param_4[0xfb];
  param_4[0xf] = iVar4;
  param_3[0x18] = param_4[0xf8];
  param_3[0x19] = iVar1;
  param_3[0x1a] = iVar3;
  param_3[0x1b] = iVar2;
  iVar1 = param_4[0xfd];
  iVar3 = param_4[0xfe];
  iVar2 = param_4[0xff];
  param_3[0x1c] = param_4[0xfc];
  param_3[0x1d] = iVar1;
  param_3[0x1f] = iVar2;
  param_3[0x1e] = iVar3;
  WebRtcSpl_Resample48khzTo32khz(param_4 + 8,param_4,0x50);
  WebRtcSpl_DownBy2IntToShort(param_4,0xa0,param_2,param_3 + 0x20);
  return;
}
