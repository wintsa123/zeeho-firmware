// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000268f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026954
// 地址：0x26954
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00026954(uint param_1,uint param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  int extraout_r3;
  short unaff_r5;
  short sVar3;
  bool bVar4;

  uVar2 = param_2 * 2 - 1;
  bVar4 = ((int)param_1 >> (uVar2 & 0xff)) << 0x1f < 0;
  if (bVar4) {
    sVar1 = (short)(param_2 - 1);
    unaff_r5 = (short)param_3;
    param_3 = (1 << (param_2 - 1 & 0xff)) + (param_3 & 0xffff);
  }
  else {
    sVar1 = (short)param_2 + -1;
  }
  sVar3 = (short)param_3;
  if (bVar4) {
    param_3 = (uint)sVar3;
    sVar3 = unaff_r5;
  }
  FUN_000268f8((1 << (uVar2 & 0xff)) - 1U & param_1,(int)sVar1,param_3);
  uVar2 = (int)param_1 >> (param_2 * 2 & 0xff) & (1 << (param_2 + 1 & 0xff)) - 1U;
  sVar3 = sVar3 + ((short)(1 << (param_2 & 0xff)) - 1U & (ushort)uVar2);
  if (((int)uVar2 >> (param_2 & 0xff)) << 0x1f < 0) {
    sVar3 = sVar3 + 0x10;
  }
  *(short *)(extraout_r3 + 4) = sVar3;
  return;
}
