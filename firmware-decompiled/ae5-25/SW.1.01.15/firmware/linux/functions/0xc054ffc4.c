// 功能：功能未能确认；时钟框架的设置路径（clk_multiplier_set_rate），调用 __udivsi3。
// 名称：clk_multiplier_set_rate
// 地址：0xc054ffc4
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong clk_multiplier_set_rate(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char in_OV;
  char cVar5;
  char cVar6;
  byte in_Q;

  cVar4 = (*(byte *)(param_1 + 0x12) & 4) != 0;
  iVar2 = (uint)*(byte *)(param_1 + 0x12) << 0x1e;
  cVar5 = iVar2 < 0;
  cVar6 = iVar2 == 0;
  if ((bool)cVar5) {
    param_2 = param_2 + (param_3 >> 1);
  }
  iVar2 = __udivsi3(param_2,param_3,param_3,iVar2,param_4);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = (uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar4 << 2 | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
  }
  DataSynchronizationBarrier(0xf);
  uVar3 = (uint)*(byte *)(param_1 + 0x10);
  DataSynchronizationBarrier(0xe);
  **(uint **)(param_1 + 0xc) =
       iVar2 << uVar3 |
       **(uint **)(param_1 + 0xc) &
       ~(0xffffffffU >> (0x20 - (*(byte *)(param_1 + 0x11) + uVar3) & 0xff) & -1 << uVar3);
  return (ulonglong)uVar1 << 0x20;
}
