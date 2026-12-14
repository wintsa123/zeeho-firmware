// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42061454
// 地址：0x42061454
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42061454(int param_1,char *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;

  uVar6 = (int)(*(byte *)(param_1 + 0xb) + 7) >> 3;
  if (param_2 < param_2 + uVar6) {
    pcVar8 = param_2 + -1;
    pbVar12 = param_3 + uVar6;
    pbVar11 = param_3;
    do {
      pbVar3 = pbVar11 + 1;
      pcVar8 = pcVar8 + 1;
      *pcVar8 = *pcVar8 + *pbVar11;
      pbVar11 = pbVar3;
      pcVar10 = param_2 + uVar6;
      param_3 = pbVar12;
    } while (pbVar12 != pbVar3);
  }
  else {
    pcVar10 = param_2;
  }
  iVar5 = *(int *)(param_1 + 4);
  if (pcVar10 < param_2 + iVar5) {
    pbVar11 = param_3 + ~uVar6;
    pbVar12 = (byte *)(pcVar10 + ~uVar6);
    do {
      pbVar11 = pbVar11 + 1;
      bVar1 = *pbVar11;
      pbVar12 = pbVar12 + 1;
      bVar2 = *pbVar12;
      uVar6 = (uint)*param_3 - (uint)bVar1;
      iVar4 = (uint)bVar2 - (uint)bVar1;
      iVar9 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
      iVar7 = uVar6 + iVar4;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar4 < iVar9) {
        bVar2 = *param_3;
        iVar9 = iVar4;
      }
      if (iVar7 < iVar9) {
        bVar2 = bVar1;
      }
      pcVar8 = pcVar10 + 1;
      *pcVar10 = bVar2 + *pcVar10;
      pcVar10 = pcVar8;
      param_3 = param_3 + 1;
    } while (param_2 + iVar5 != pcVar8);
  }
  return;
}
