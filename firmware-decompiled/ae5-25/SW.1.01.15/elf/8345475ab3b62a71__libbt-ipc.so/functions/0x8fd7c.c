// 功能：计算定点平方根的局部修正项：以高 16 位乘加迭代逼近 sqrt 结果。
// 名称：WebRtcSpl_SqrtLocal
// 地址：0x8fd7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_SqrtLocal(int) */

int WebRtcSpl_SqrtLocal(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = (param_1 >> 1) + -0x40000000;
  sVar1 = (short)((uint)iVar4 >> 0x10);
  iVar5 = (int)sVar1 * (int)sVar1;
  iVar4 = iVar4 >> 0x10;
  iVar2 = iVar5 * -2;
  sVar1 = (short)((uint)iVar2 >> 0x10);
  iVar3 = (int)sVar1 * (int)sVar1 * 2 >> 0x10;
  return (iVar4 * (iVar5 * 2 >> 0x10) * 2 >> 1) +
         (iVar3 * iVar4 * 2 >> 0x10) * 0xe000 + iVar3 * -0xa000 + (param_1 >> 1) + (iVar2 >> 1) +
         0x40008000;
}
