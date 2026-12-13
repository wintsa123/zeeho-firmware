// 功能：功能未能确认；可见对 WebRtcSpl_LPBy2ShortToInt、WebRtcSpl_Resample44khzTo32khz 的调用。
// 名称：WebRtcSpl_Resample22khzTo8khz
// 地址：0x8f96c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample22khzTo8khz(short *param_1,short *param_2,int *param_3,int *param_4)

{
  int iVar1;
  short *psVar2;
  int *piVar3;

  psVar2 = param_1 + 0xdc;
  piVar3 = param_4;
  do {
    WebRtcSpl_LPBy2ShortToInt(param_1,0x6e,param_4 + 0x10,param_3);
    param_1 = param_1 + 0x6e;
    param_4[8] = param_3[0x10];
    param_4[9] = param_3[0x11];
    param_4[10] = param_3[0x12];
    param_4[0xb] = param_3[0x13];
    param_4[0xc] = param_3[0x14];
    param_4[0xd] = param_3[0x15];
    param_4[0xe] = param_3[0x16];
    param_4[0xf] = param_3[0x17];
    param_3[0x10] = param_4[0x76];
    param_3[0x11] = param_4[0x77];
    param_3[0x12] = param_4[0x78];
    param_3[0x13] = param_4[0x79];
    param_3[0x14] = param_4[0x7a];
    param_3[0x15] = param_4[0x7b];
    param_3[0x16] = param_4[0x7c];
    iVar1 = param_4[0x7d];
    param_3[0x17] = iVar1;
    WebRtcSpl_Resample44khzTo32khz(param_4 + 8,param_4,10,iVar1,piVar3);
    WebRtcSpl_DownBy2IntToShort(param_4,0x50,param_2,param_3 + 0x18);
    param_2 = param_2 + 0x28;
  } while (param_1 != psVar2);
  return;
}
