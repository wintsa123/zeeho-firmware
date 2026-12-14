// 功能：实现 WebRtcVad_GaussianProbability：处理相关业务逻辑；调用 WebRtcSpl_DivW32W16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcVad_GaussianProbability
// 地址：0x2b008
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcVad_GaussianProbability(short param_1,short param_2,int param_3,undefined2 *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = WebRtcSpl_DivW32W16((param_3 >> 1) + 0x20000,param_3);
  param_2 = param_1 * 8 - param_2;
  iVar3 = (int)((uint)uVar1 << 0x10) >> 0x12;
  iVar3 = (int)(short)(iVar3 * iVar3 >> 2) * (int)param_2 * 0x40;
  *param_4 = (short)((uint)iVar3 >> 0x10);
  iVar3 = (int)param_2 * (iVar3 >> 0x10) >> 9;
  if (iVar3 < 0x55f5) {
    uVar2 = (uint)((short)iVar3 * 0x17150) >> 0x10;
    iVar3 = (int)(uVar2 * -0x400000 >> 0x16 | 0x400) >>
            (((int)((uVar2 - 1) * 0x10000) >> 0x1a) + 1U & 0xff);
  }
  else {
    iVar3 = 0;
  }
  return (short)uVar1 * iVar3;
}
