// 功能：功能未能确认；可见对 WebRtcSpl_UpBy2ShortToInt、WebRtcSpl_Resample44khzTo32khz 的调用。
// 名称：WebRtcSpl_Resample22khzTo16khz
// 地址：0x8f668
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample22khzTo16khz(short *param_1,short *param_2,int *param_3,int *param_4)

{
  int iVar1;
  short *psVar2;
  int *piVar3;

  psVar2 = param_1 + 0xdc;
  piVar3 = param_4;
  do {
    WebRtcSpl_UpBy2ShortToInt(param_1,0x2c,param_4 + 0x10,param_3);
    param_1 = param_1 + 0x2c;
    param_4[8] = param_3[8];
    param_4[9] = param_3[9];
    param_4[10] = param_3[10];
    param_4[0xb] = param_3[0xb];
    param_4[0xc] = param_3[0xc];
    param_4[0xd] = param_3[0xd];
    param_4[0xe] = param_3[0xe];
    param_4[0xf] = param_3[0xf];
    param_3[8] = param_4[0x60];
    param_3[9] = param_4[0x61];
    param_3[10] = param_4[0x62];
    param_3[0xb] = param_4[99];
    param_3[0xc] = param_4[100];
    param_3[0xd] = param_4[0x65];
    param_3[0xe] = param_4[0x66];
    iVar1 = param_4[0x67];
    param_3[0xf] = iVar1;
    WebRtcSpl_Resample44khzTo32khz(param_4 + 8,param_4,8,iVar1,piVar3);
    WebRtcSpl_DownBy2IntToShort(param_4,0x40,param_2,param_3 + 0x10);
    param_2 = param_2 + 0x20;
  } while (param_1 != psVar2);
  return;
}
