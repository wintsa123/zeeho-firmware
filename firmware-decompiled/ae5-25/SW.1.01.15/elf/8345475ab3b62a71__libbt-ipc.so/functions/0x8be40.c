// 功能：功能未能确认；可见对 WebRtcSpl_UpBy2ShortToInt、WebRtcSpl_Resample32khzTo24khz 的调用。
// 名称：WebRtcSpl_Resample8khzTo48khz
// 地址：0x8be40
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample8khzTo48khz(short *param_1,short *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  WebRtcSpl_UpBy2ShortToInt(param_1,0x50,param_4 + 0x108,param_3);
  iVar3 = param_4[0x1a3];
  iVar2 = param_3[9];
  iVar1 = param_3[10];
  iVar4 = param_3[0xb];
  param_4[0x100] = param_3[8];
  param_4[0x101] = iVar2;
  param_4[0x102] = iVar1;
  param_4[0x103] = iVar4;
  iVar1 = param_3[0xd];
  iVar5 = param_3[0xf];
  iVar2 = param_3[0xe];
  param_4[0x104] = param_3[0xc];
  param_4[0x105] = iVar1;
  iVar1 = param_4[0x1a1];
  iVar4 = param_4[0x1a2];
  param_4[0x106] = iVar2;
  param_4[0x107] = iVar5;
  param_3[8] = param_4[0x1a0];
  param_3[9] = iVar1;
  param_3[10] = iVar4;
  param_3[0xb] = iVar3;
  iVar1 = param_4[0x1a5];
  iVar2 = param_4[0x1a6];
  iVar4 = param_4[0x1a7];
  param_3[0xc] = param_4[0x1a4];
  param_3[0xd] = iVar1;
  param_3[0xe] = iVar2;
  param_3[0xf] = iVar4;
  WebRtcSpl_Resample32khzTo24khz(param_4 + 0x100,param_4 + 0xf0,0x28);
  WebRtcSpl_UpBy2IntToInt(param_4 + 0xf0,0x78,param_4,param_3 + 0x10);
  WebRtcSpl_UpBy2IntToShort(param_4,0xf0,param_2,param_3 + 0x18);
  return;
}
