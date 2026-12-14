// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4035c，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d34f4a
// 地址：0x2d34f4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d34f4a(int *param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                     int param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uStack_38;
  int *local_34;

  iVar1 = param_1[param_6 + 2];
  iVar14 = param_1[6];
  iVar24 = (int)*(short *)(iVar1 + 4);
  uVar22 = *(int *)(iVar1 + 8) - 1;
  iVar11 = *param_1;
  for (iVar6 = 0; iVar4 = iVar11 >> 1, iVar6 < param_6; iVar6 = iVar6 + 1) {
    iVar14 = iVar14 + iVar4 * 2;
    iVar11 = iVar4;
  }
  iVar23 = iVar4 * 4;
  iVar11 = iVar11 >> 2;
  iVar6 = -(iVar23 + 10U & 0xfffffff8);
  iVar17 = -(iVar11 * 8 + 8);
  puVar15 = (uint *)((int)&uStack_38 + iVar17 + iVar6);
  iVar7 = param_5 >> 1;
  iVar19 = param_2 + iVar7 * 4;
  param_2 = param_2 + (iVar7 + 0x3fffffff + iVar4) * 4;
  local_34 = (int *)(param_4 + iVar7 * 2);
  iVar12 = param_5 + 3 >> 2;
  iVar10 = 0;
  piVar5 = (int *)((int)&uStack_38 + iVar6);
  for (iVar13 = 0; iVar13 < iVar12; iVar13 = iVar13 + 1) {
    uVar21 = *(uint *)(iVar19 + iVar23 + iVar13 * 8);
    iVar2 = (int)*(short *)(param_4 + iVar7 * 2 + -2 + iVar10);
    iVar18 = (int)*(short *)((int)local_34 + iVar13 * 4);
    uVar8 = *(uint *)(param_2 + iVar10 * 2);
    uVar9 = *(uint *)(iVar19 + iVar13 * 8);
    *piVar5 = ((int)(iVar18 * (uVar8 & 0xffff)) >> 0xf) + iVar18 * ((int)uVar8 >> 0x10) * 2 +
              ((int)(iVar2 * (uVar21 & 0xffff)) >> 0xf) + iVar2 * ((int)uVar21 >> 0x10) * 2;
    uVar8 = *(uint *)(param_2 + iVar4 * -4 + iVar10 * 2);
    piVar5[1] = (((int)(iVar18 * (uVar9 & 0xffff)) >> 0xf) + iVar18 * ((int)uVar9 >> 0x10) * 2) -
                (((int)(iVar2 * (uVar8 & 0xffff)) >> 0xf) + iVar2 * ((int)uVar8 >> 0x10) * 2);
    iVar10 = iVar10 + -4;
    piVar5 = piVar5 + 2;
  }
  iVar7 = iVar12 * (uint)(-1 < iVar12);
  piVar20 = (int *)(iVar19 + iVar7 * 8);
  piVar3 = (int *)(param_2 + iVar7 * -8);
  piVar5 = (int *)((int)&uStack_38 + iVar7 * 8 + iVar6);
  for (; iVar7 < iVar11 - iVar12; iVar7 = iVar7 + 1) {
    iVar10 = *piVar3;
    piVar3 = piVar3 + -2;
    *piVar5 = iVar10;
    iVar10 = *piVar20;
    piVar20 = piVar20 + 2;
    piVar5[1] = iVar10;
    piVar5 = piVar5 + 2;
  }
  iVar12 = 0;
  for (iVar10 = iVar7; iVar10 < iVar11; iVar10 = iVar10 + 1) {
    uVar9 = *(uint *)((int)piVar3 + iVar12 * 2);
    iVar13 = (int)*(short *)(param_4 + param_5 * 2 + -2 + iVar12);
    iVar19 = (int)*(short *)(param_4 + iVar7 * -4 + iVar10 * 4);
    uVar8 = piVar20[iVar7 * -2 + iVar10 * 2];
    *piVar5 = (((int)(iVar13 * (uVar9 & 0xffff)) >> 0xf) + iVar13 * ((int)uVar9 >> 0x10) * 2) -
              (((int)(iVar19 * (piVar20[iVar7 * -2 + (iVar10 * 2 - iVar4)] & 0xffffU)) >> 0xf) +
              iVar19 * (piVar20[iVar7 * -2 + (iVar10 * 2 - iVar4)] >> 0x10) * 2);
    uVar9 = *(uint *)((int)piVar3 + iVar12 * 2 + iVar23);
    piVar5[1] = ((int)(iVar19 * (uVar9 & 0xffff)) >> 0xf) + iVar19 * ((int)uVar9 >> 0x10) * 2 +
                ((int)(iVar13 * (uVar8 & 0xffff)) >> 0xf) + iVar13 * ((int)uVar8 >> 0x10) * 2;
    iVar12 = iVar12 + -4;
    piVar5 = piVar5 + 2;
  }
  iVar12 = (1 << (uVar22 & 0x1f)) >> 1;
  iVar10 = iVar14 + iVar11 * 2;
  puVar16 = (uint *)((int)&uStack_38 + iVar6);
  for (iVar7 = 0; iVar7 < iVar11; iVar7 = iVar7 + 1) {
    iVar19 = (int)*(short *)(iVar14 + iVar7 * 2);
    iVar13 = (int)*puVar16 >> 0x10;
    uVar8 = *puVar16 & 0xffff;
    iVar2 = (int)*(short *)(iVar10 + iVar7 * 2);
    iVar23 = (int)puVar16[1] >> 0x10;
    uVar21 = puVar16[1] & 0xffff;
    uVar9 = ((int)(iVar19 * uVar21) >> 0xf) + iVar19 * iVar23 * 2 +
            ((int)(iVar2 * uVar8) >> 0xf) + iVar2 * iVar13 * 2;
    uVar8 = (((int)(iVar19 * uVar8) >> 0xf) + iVar19 * iVar13 * 2) -
            (((int)(iVar2 * uVar21) >> 0xf) + iVar2 * iVar23 * 2);
    piVar5 = (int *)((int)&uStack_38 +
                    *(short *)(*(int *)(iVar1 + 0x30) + iVar7 * 2) * 8 + iVar17 + iVar6);
    *piVar5 = ((int)(iVar24 * (uVar8 & 0xffff)) >> 0x10) + iVar24 * ((int)uVar8 >> 0x10) + iVar12 >>
              (uVar22 & 0x1f);
    piVar5[1] = ((int)(iVar24 * (uVar9 & 0xffff)) >> 0x10) + iVar24 * ((int)uVar9 >> 0x10) + iVar12
                >> (uVar22 & 0x1f);
    puVar16 = puVar16 + 2;
  }
  local_34 = param_3;
  FUN_ram_02d4035c(iVar1,(int)&uStack_38 + iVar17 + iVar6);
  piVar5 = local_34 + (iVar4 + -1) * param_7;
  for (iVar1 = 0; iVar1 < iVar11; iVar1 = iVar1 + 1) {
    puVar16 = puVar15 + 1;
    iVar17 = (int)*(short *)(iVar10 + iVar1 * 2);
    iVar6 = (int)*puVar16 >> 0x10;
    uVar8 = *puVar15;
    puVar15 = puVar15 + 2;
    uVar22 = *puVar16 & 0xffff;
    iVar4 = (int)*(short *)(iVar14 + iVar1 * 2);
    iVar24 = (int)uVar8 >> 0x10;
    uVar8 = uVar8 & 0xffff;
    *local_34 = (((int)(iVar17 * uVar22) >> 0xf) + iVar17 * iVar6 * 2) -
                (((int)(iVar4 * uVar8) >> 0xf) + iVar4 * iVar24 * 2);
    local_34 = local_34 + param_7 * 2;
    *piVar5 = ((int)(iVar17 * uVar8) >> 0xf) + iVar17 * iVar24 * 2 +
              ((int)(iVar4 * uVar22) >> 0xf) + iVar4 * iVar6 * 2;
    piVar5 = piVar5 + param_7 * -2;
  }
  return;
}
