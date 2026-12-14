// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_002426bc
// 地址：0x2426bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002426bc(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  if (param_5 < 2) {
    return 0;
  }
  iVar11 = 1;
  iVar8 = 0;
  pbVar9 = param_2;
  uVar13 = (uint)*param_2;
  do {
    pbVar10 = pbVar9 + param_4;
    pbVar3 = param_2 + 1;
    iVar11 = iVar11 + 1;
    pbVar1 = param_2 + 5;
    pbVar4 = param_2 + 4;
    iVar12 = uVar13 - *pbVar10;
    pbVar5 = param_2 + 2;
    pbVar2 = param_2 + 6;
    pbVar6 = param_2 + 3;
    pbVar7 = param_2 + 7;
    param_2 = param_2 + param_4;
    iVar8 = ((uint)*pbVar7 - (uint)pbVar10[7]) * ((uint)*pbVar7 - (uint)pbVar10[7]) +
            ((uint)*pbVar2 - (uint)pbVar10[6]) * ((uint)*pbVar2 - (uint)pbVar10[6]) +
            ((uint)*pbVar4 - (uint)pbVar9[param_4 + 4]) *
            ((uint)*pbVar4 - (uint)pbVar9[param_4 + 4]) +
            ((uint)*pbVar1 - (uint)pbVar10[5]) * ((uint)*pbVar1 - (uint)pbVar10[5]) +
            ((uint)*pbVar6 - (uint)pbVar10[3]) * ((uint)*pbVar6 - (uint)pbVar10[3]) +
            ((uint)*pbVar5 - (uint)pbVar10[2]) * ((uint)*pbVar5 - (uint)pbVar10[2]) +
            iVar12 * iVar12 +
            ((uint)*pbVar3 - (uint)pbVar10[1]) * ((uint)*pbVar3 - (uint)pbVar10[1]) + iVar8;
    pbVar9 = pbVar10;
    uVar13 = (uint)*pbVar10;
  } while (param_5 != iVar11);
  return iVar8;
}
