// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f3fc
// 地址：0x1f3fc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001f3fc(int param_1,char *param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;

  uVar4 = *(byte *)(param_1 + 0xb) + 7;
  iVar8 = (int)uVar4 >> 3;
  pcVar9 = param_3;
  for (pcVar7 = param_2; pcVar7 < param_2 + (uVar4 >> 3); pcVar7 = pcVar7 + 1) {
    *pcVar7 = *pcVar7 + *pcVar9;
    pcVar9 = pcVar9 + 1;
  }
  iVar3 = iVar8;
  if (param_2 + (uVar4 >> 3) < param_2) {
    iVar3 = 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar8 = -iVar8;
  pbVar5 = (byte *)(param_3 + iVar3);
  for (pcVar7 = param_2 + iVar3; pcVar7 < param_2 + iVar2; pcVar7 = pcVar7 + 1) {
    bVar1 = pbVar5[iVar8];
    uVar4 = (uint)*pbVar5 - (uint)bVar1;
    uVar11 = (uint)(byte)pcVar7[iVar8] - (uint)bVar1;
    iVar10 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    iVar3 = uVar4 + uVar11;
    iVar12 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    bVar6 = pcVar7[iVar8];
    if (iVar12 < iVar10) {
      bVar6 = *pbVar5;
      iVar10 = iVar12;
    }
    if (iVar3 < iVar10) {
      bVar6 = bVar1;
    }
    *pcVar7 = bVar6 + *pcVar7;
    pbVar5 = pbVar5 + 1;
  }
  return;
}
