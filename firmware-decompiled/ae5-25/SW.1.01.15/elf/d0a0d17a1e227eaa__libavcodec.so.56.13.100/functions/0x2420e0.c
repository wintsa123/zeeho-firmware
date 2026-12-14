// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_002420e0
// 地址：0x2420e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002420e0(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  if (param_5 < 2) {
    return 0;
  }
  pbVar8 = param_2 + param_4;
  iVar10 = 1;
  iVar2 = 0;
  pbVar9 = pbVar8;
  uVar11 = (uint)*param_2;
  do {
    iVar10 = iVar10 + 1;
    bVar1 = *pbVar9;
    iVar7 = (uint)param_2[1] - (uint)pbVar9[1];
    iVar3 = uVar11 - bVar1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar6 = (uint)param_2[2] - (uint)pbVar8[2];
    iVar13 = (uint)param_2[4] - (uint)pbVar8[4];
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar5 = (uint)param_2[5] - (uint)pbVar9[5];
    iVar4 = (uint)param_2[3] - (uint)pbVar8[3];
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    iVar12 = (uint)param_2[6] - (uint)pbVar8[6];
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    iVar14 = (uint)param_2[7] - (uint)pbVar8[7];
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    param_2 = param_2 + param_4;
    iVar2 = iVar12 + iVar5 + iVar13 + iVar14 + iVar6 + iVar7 + iVar3 + iVar4 + iVar2;
    pbVar8 = pbVar8 + param_4;
    pbVar9 = pbVar9 + param_4;
    uVar11 = (uint)bVar1;
  } while (param_5 != iVar10);
  return iVar2;
}
