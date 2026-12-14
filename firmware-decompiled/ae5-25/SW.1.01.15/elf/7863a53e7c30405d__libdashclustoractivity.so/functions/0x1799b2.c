// 功能：掩码总分计算：统计内部 2x2 同色块每个 +3，并逐行逐列调用游程编码 FUN_00179948 与罚分 FUN_001798ba 累加 N1/N3 罚分，返回总惩罚值。
// 名称：FUN_001799b2
// 地址：0x1799b2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_001799b2(uint param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 auStack_2f0 [716];

  iVar6 = param_1 + 1 + param_2;
  iVar7 = 0;
  for (iVar9 = 1; iVar9 < (int)param_1; iVar9 = iVar9 + 1) {
    pbVar5 = (byte *)(iVar6 + ~param_1);
    pbVar8 = (byte *)(iVar6 + -1);
    do {
      bVar2 = pbVar8[1];
      pbVar1 = pbVar5 + 1;
      if ((int)(((uint)(*pbVar5 & *pbVar1 & bVar2 & *pbVar8) |
                (byte)(bVar2 | *pbVar8 | *pbVar1 | *pbVar5) ^ 1) << 0x1f) < 0) {
        iVar7 = iVar7 + 3;
      }
      pbVar5 = pbVar1;
      pbVar8 = pbVar8 + 1;
    } while (pbVar1 != (byte *)(iVar6 + -2));
    iVar6 = iVar6 + param_1;
  }
  iVar6 = param_2;
  for (iVar9 = 0; iVar9 < (int)param_1; iVar9 = iVar9 + 1) {
    uVar4 = FUN_00179948(param_1,iVar6,0,auStack_2f0);
    iVar3 = FUN_001798ba(uVar4,auStack_2f0);
    iVar6 = iVar6 + param_1;
    iVar7 = iVar7 + iVar3;
  }
  for (iVar6 = 0; iVar6 < (int)param_1; iVar6 = iVar6 + 1) {
    uVar4 = FUN_00179948(param_1,param_2 + iVar6,1,auStack_2f0);
    iVar9 = FUN_001798ba(uVar4,auStack_2f0);
    iVar7 = iVar7 + iVar9;
  }
  return iVar7;
}
