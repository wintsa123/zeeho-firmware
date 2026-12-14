// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001612a8
// 地址：0x1612a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001612a8(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;

  uVar4 = param_4 >> 1;
  iVar12 = uVar4 * 2;
  if (param_2 == 0) {
    uVar1 = (uint)*(ushort *)((int)param_1 + uVar4 * -2);
    uVar8 = uVar1;
  }
  else {
    uVar1 = (uint)*(ushort *)((int)param_1 + ~uVar4 * 2);
    uVar8 = (uint)*(ushort *)((int)param_1 + uVar4 * -2);
  }
  uVar6 = (uint)*(ushort *)((int)param_1 + (1 - uVar4) * 2);
  uVar18 = (uint)*(ushort *)((int)param_1 + (3 - uVar4) * 2);
  uVar5 = (uint)*(ushort *)((int)param_1 + (2 - uVar4) * 2);
  uVar16 = (uint)*(ushort *)((int)param_1 + (4 - uVar4) * 2);
  uVar10 = (uint)*(ushort *)((int)param_1 + (5 - uVar4) * 2);
  uVar14 = (uint)*(ushort *)((int)param_1 + (6 - uVar4) * 2);
  uVar15 = (uint)*(ushort *)((int)param_1 + (7 - uVar4) * 2);
  if (param_3 == 0) {
    uVar4 = uVar15;
  }
  else {
    uVar4 = (uint)*(ushort *)((int)param_1 + (8 - uVar4) * 2);
  }
  piVar9 = (int *)((int)param_1 + iVar12);
  piVar7 = (int *)((int)piVar9 + iVar12);
  piVar2 = (int *)((int)piVar7 + iVar12);
  piVar17 = (int *)((int)piVar2 + iVar12);
  piVar19 = (int *)((int)piVar17 + iVar12);
  piVar11 = (int *)((int)piVar19 + iVar12);
  uVar4 = ((int)(uVar1 + uVar8 * 2 + uVar6 + 2) >> 2) + ((int)(uVar8 + uVar6 * 2 + uVar5 + 2) >> 2)
          + ((int)(uVar6 + uVar5 * 2 + uVar18 + 2) >> 2) +
          ((int)(uVar5 + uVar18 * 2 + uVar16 + 2) >> 2) +
          ((int)(uVar10 + uVar18 + uVar16 * 2 + 2) >> 2) +
          ((int)(uVar16 + uVar10 * 2 + uVar14 + 2) >> 2) +
          ((int)(uVar10 + uVar14 * 2 + uVar15 + 2) >> 2) +
          ((int)(uVar14 + uVar4 + uVar15 * 2 + 2) >> 2) + 4 >> 3;
  piVar13 = (int *)(iVar12 + (int)piVar11);
  iVar12 = uVar4 * 0x10001;
  iVar3 = (((uVar4 * 0x10001 >> 0x10) + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 |
          uVar4 * 0x10001 >> 0x10) + (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *param_1 = iVar12;
  param_1[1] = iVar3;
  param_1[2] = iVar12;
  param_1[3] = iVar3;
  *piVar9 = iVar12;
  piVar9[1] = iVar3;
  piVar9[2] = iVar12;
  piVar9[3] = iVar3;
  *piVar7 = iVar12;
  piVar7[1] = iVar3;
  piVar7[2] = iVar12;
  piVar7[3] = iVar3;
  *piVar2 = iVar12;
  piVar2[1] = iVar3;
  piVar2[2] = iVar12;
  piVar2[3] = iVar3;
  *piVar17 = iVar12;
  piVar17[1] = iVar3;
  piVar17[2] = iVar12;
  piVar17[3] = iVar3;
  *piVar19 = iVar12;
  piVar19[1] = iVar3;
  piVar19[2] = iVar12;
  piVar19[3] = iVar3;
  *piVar11 = iVar12;
  piVar11[1] = iVar3;
  piVar11[2] = iVar12;
  piVar11[3] = iVar3;
  *piVar13 = iVar12;
  piVar13[1] = iVar3;
  piVar13[2] = iVar12;
  piVar13[3] = iVar3;
  return;
}
