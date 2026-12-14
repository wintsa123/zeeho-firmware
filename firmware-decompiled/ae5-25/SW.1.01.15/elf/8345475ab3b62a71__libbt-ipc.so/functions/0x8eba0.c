// 功能：用 32 位高/低半字比值计算定点商：基于乘法迭代近似后返回 Q 格式结果。
// 名称：WebRtcSpl_DivW32HiLow
// 地址：0x8eba0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_DivW32HiLow(uint param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;

  sVar1 = WebRtcSpl_DivW32W16(0x1fffffff);
  iVar2 = (int)sVar1;
  uVar3 = (param_2 * iVar2 + (iVar2 * param_3 >> 0xf)) * -2 + 0x7fffffff;
  uVar3 = iVar2 * ((int)uVar3 >> 0x10) + ((int)(iVar2 * ((uVar3 & 0xffff) >> 1)) >> 0xf);
  iVar2 = (int)(uVar3 * 2) >> 0x10;
  return (((int)param_1 >> 0x10) * iVar2 + ((int)(((int)param_1 >> 0x10) * (uVar3 & 0x7fff)) >> 0xf)
         + ((int)(iVar2 * ((param_1 & 0xffff) >> 1)) >> 0xf)) * 8;
}
