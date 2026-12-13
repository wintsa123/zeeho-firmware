// 功能：功能未能确认；可见对 WebRtcSpl_UpBy2ShortToInt、WebRtcSpl_Resample32khzTo24khz 的调用。
// 名称：WebRtcSpl_Resample16khzTo48khz
// 地址：0x8bc6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample16khzTo48khz(short *param_1,short *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  WebRtcSpl_UpBy2ShortToInt(param_1,0xa0,param_4 + 0x10,param_3);
  iVar2 = param_3[9];
  iVar1 = param_3[10];
  iVar3 = param_3[0xb];
  param_4[8] = param_3[8];
  param_4[9] = iVar2;
  param_4[10] = iVar1;
  param_4[0xb] = iVar3;
  iVar1 = param_3[0xd];
  iVar2 = param_3[0xe];
  iVar4 = param_3[0xf];
  param_4[0xc] = param_3[0xc];
  param_4[0xd] = iVar1;
  iVar1 = param_4[0x149];
  iVar3 = param_4[0x14a];
  param_4[0xe] = iVar2;
  iVar2 = param_4[0x14b];
  param_4[0xf] = iVar4;
  param_3[8] = param_4[0x148];
  param_3[9] = iVar1;
  param_3[10] = iVar3;
  param_3[0xb] = iVar2;
  iVar1 = param_4[0x14d];
  iVar2 = param_4[0x14f];
  iVar3 = param_4[0x14e];
  param_3[0xc] = param_4[0x14c];
  param_3[0xd] = iVar1;
  param_3[0xf] = iVar2;
  param_3[0xe] = iVar3;
  WebRtcSpl_Resample32khzTo24khz(param_4 + 8,param_4,0x50);
  WebRtcSpl_UpBy2IntToShort(param_4,0xf0,param_2,param_3 + 0x10);
  return;
}
