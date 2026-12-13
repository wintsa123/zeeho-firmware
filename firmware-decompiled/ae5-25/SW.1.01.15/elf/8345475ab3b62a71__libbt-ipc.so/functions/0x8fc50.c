// 功能：功能未能确认；可见对 WebRtcSpl_UpBy2ShortToInt、WebRtcSpl_32khzTo22khzIntToInt 的调用。
// 名称：WebRtcSpl_Resample8khzTo22khz
// 地址：0x8fc50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample8khzTo22khz(short *param_1,short *param_2,int *param_3,int *param_4)

{
  short *psVar1;

  psVar1 = param_1 + 0x50;
  do {
    WebRtcSpl_UpBy2ShortToInt(param_1,0x28,param_4 + 0x12,param_3);
    param_1 = param_1 + 0x28;
    param_4[10] = param_3[8];
    param_4[0xb] = param_3[9];
    param_4[0xc] = param_3[10];
    param_4[0xd] = param_3[0xb];
    param_4[0xe] = param_3[0xc];
    param_4[0xf] = param_3[0xd];
    param_4[0x10] = param_3[0xe];
    param_4[0x11] = param_3[0xf];
    param_3[8] = param_4[0x5a];
    param_3[9] = param_4[0x5b];
    param_3[10] = param_4[0x5c];
    param_3[0xb] = param_4[0x5d];
    param_3[0xc] = param_4[0x5e];
    param_3[0xd] = param_4[0x5f];
    param_3[0xe] = param_4[0x60];
    param_3[0xf] = param_4[0x61];
    WebRtcSpl_32khzTo22khzIntToInt(param_4 + 10,param_4,5);
    WebRtcSpl_UpBy2IntToShort(param_4,0x37,param_2,param_3 + 0x10);
    param_2 = param_2 + 0x6e;
  } while (param_1 != psVar1);
  return;
}
