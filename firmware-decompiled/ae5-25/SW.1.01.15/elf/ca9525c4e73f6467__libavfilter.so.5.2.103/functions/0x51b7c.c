// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00051b7c
// 地址：0x51b7c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00051b7c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short *psVar6;
  int iVar7;
  short sVar8;
  short *psVar9;
  short *psVar10;

  if (0 < param_6) {
    psVar10 = (short *)(param_3 + -2);
    psVar6 = (short *)(param_1 + -2);
    psVar9 = (short *)(param_2 + -2);
    iVar7 = 0;
    do {
      iVar1 = iVar7 * 2;
      psVar10 = psVar10 + 1;
      iVar2 = iVar7 * 2;
      iVar3 = iVar7 * 2;
      iVar4 = iVar7 * 2;
      iVar7 = iVar7 + 1;
      psVar9 = psVar9 + 1;
      sVar5 = *psVar9;
      sVar8 = *psVar10 + (ushort)*(byte *)(param_4 + iVar1) + (ushort)*(byte *)(param_4 + 1 + iVar2)
              + (ushort)*(byte *)(param_4 + param_5 + iVar3) +
              (ushort)*(byte *)(param_4 + param_5 + 1 + iVar4);
      *psVar9 = sVar8;
      psVar6 = psVar6 + 1;
      *psVar6 = sVar8 - sVar5;
    } while (param_6 != iVar7);
  }
  return;
}
