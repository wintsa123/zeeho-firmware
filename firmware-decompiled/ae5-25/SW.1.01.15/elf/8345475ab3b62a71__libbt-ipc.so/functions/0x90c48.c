// 功能：功能未能确认；可见对 WebRtcSpl_DivW32W16 的调用。
// 名称：WebRtcVad_GaussianProbability
// 地址：0x90c48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcVad_GaussianProbability(short, short, short, short*) */

int WebRtcVad_GaussianProbability(short param_1,short param_2,short param_3,short *param_4)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = WebRtcSpl_DivW32W16(((int)param_3 >> 1) + 0x20000,(int)param_3);
  sVar1 = param_1 * 8 - param_2;
  iVar3 = (int)((uint)uVar2 << 0x10) >> 0x12;
  iVar3 = (int)(short)(iVar3 * iVar3 >> 2) * (int)sVar1 * 0x40;
  *param_4 = (short)((uint)iVar3 >> 0x10);
  iVar3 = (int)sVar1 * (iVar3 >> 0x10) >> 9;
  if (iVar3 < 0x55f5) {
    uVar4 = (uint)((short)iVar3 * 0x17150) >> 0x10;
    iVar3 = (int)(short)((int)(uVar4 * -0x400000 >> 0x16 | 0x400) >>
                        (((int)((uVar4 - 1) * 0x10000) >> 0x1a) + 1U & 0xff)) * (int)(short)uVar2;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
