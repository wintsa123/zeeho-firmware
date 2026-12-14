// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34e10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d41110
// 地址：0x2d41110
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d41110(ushort *param_1,uint *param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  short extraout_var;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint auStack_230 [128];

  iVar4 = -(param_4 * 2 + 8U & 0xfffffff8);
  iVar5 = -(param_4 * 4 + 10U & 0xfffffff8);
  iVar8 = 0;
  puVar12 = param_1;
  do {
    uVar6 = *puVar12;
    uVar11 = (uint)(short)uVar6;
    *(undefined2 *)((int)auStack_230 + iVar8 * 2 + iVar4 + 0x200) = 0;
    *(uint *)((int)auStack_230 + iVar8 * 4 + iVar5 + iVar4 + 0x200) = uVar11 >> 0x1f;
    *puVar12 = uVar6 * (-1 < (int)uVar11) | -uVar6 * (ushort)((int)uVar11 < 0);
    puVar12 = puVar12 + 1;
    param_2[iVar8] = 0;
    iVar8 = iVar8 + 1;
  } while (iVar8 < param_4);
  iVar8 = param_3;
  if (param_4 >> 1 < param_3) {
    iVar14 = 0;
    iVar9 = 0;
    do {
      puVar12 = param_1 + iVar9;
      iVar9 = iVar9 + 1;
      iVar14 = iVar14 + (short)*puVar12;
    } while (iVar9 < param_4);
    if (iVar14 <= param_3) {
      *param_1 = 0x4000;
      iVar9 = 1;
      do {
        param_1[iVar9] = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_4);
      iVar14 = 0x4000;
    }
    FUN_ram_02d34e10(iVar14);
    uVar6 = FUN_ram_02d34e10(iVar14);
    sVar7 = 0;
    iVar9 = 0;
    iVar14 = 0;
    do {
      uVar1 = param_1[iVar14];
      uVar11 = (int)(short)uVar1 *
               (int)(short)(extraout_var * (short)param_3 +
                           (short)((uint)uVar6 * (int)(short)param_3 >> 0x10)) >> 0xf;
      sVar3 = (short)uVar11;
      param_2[iVar14] = uVar11;
      sVar7 = sVar7 + sVar3 * sVar3;
      *(short *)((int)auStack_230 + iVar14 * 2 + iVar4 + 0x200) = (short)((uVar11 & 0xffff) << 1);
      iVar14 = iVar14 + 1;
      iVar9 = iVar9 + (int)(short)uVar1 * (int)sVar3;
      iVar8 = iVar8 - uVar11;
    } while (iVar14 < param_4);
  }
  else {
    sVar7 = 0;
    iVar9 = 0;
  }
  if (param_4 + 3 < iVar8) {
    sVar7 = sVar7 + (short)iVar8 * (*(short *)((int)auStack_230 + iVar4 + 0x200) + (short)iVar8);
    *param_2 = iVar8 + *param_2;
    iVar8 = 0;
  }
  for (iVar14 = 0; iVar14 < iVar8; iVar14 = iVar14 + 1) {
    iVar2 = 0;
    for (uVar11 = ((param_3 + 1) - iVar8) + iVar14; (uVar11 & 0x80000000) == 0;
        uVar11 = uVar11 << 1 | 1) {
      iVar2 = iVar2 + 1;
    }
    sVar7 = sVar7 + 1;
    iVar13 = (int)(short)((short)*param_1 + iVar9 >> (0x20U - iVar2 & 0x1f));
    iVar10 = (int)(short)(*(short *)((int)auStack_230 + iVar4 + 0x200) + sVar7);
    iVar13 = (int)(short)(iVar13 * iVar13 >> 0xf);
    iVar19 = 0;
    iVar17 = 1;
    do {
      iVar18 = (int)(short)(*(short *)((int)auStack_230 + iVar17 * 2 + iVar4 + 0x200) + sVar7);
      iVar15 = (int)(short)((short)param_1[iVar17] + iVar9 >> (0x20U - iVar2 & 0x1f));
      iVar15 = (int)(short)(iVar15 * iVar15 >> 0xf);
      if (iVar18 * iVar13 < iVar10 * iVar15) {
        iVar10 = iVar18;
        iVar13 = iVar15;
        iVar19 = iVar17;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < param_4);
    psVar16 = (short *)((int)auStack_230 + iVar19 * 2 + iVar4 + 0x200);
    sVar3 = *psVar16;
    iVar9 = iVar9 + (short)param_1[iVar19];
    sVar7 = sVar3 + sVar7;
    uVar11 = param_2[iVar19];
    *psVar16 = sVar3 + 2;
    param_2[iVar19] = uVar11 + 1;
  }
  iVar8 = 0;
  do {
    iVar9 = *(int *)((int)auStack_230 + iVar8 * 4 + iVar5 + iVar4 + 0x200);
    iVar8 = iVar8 + 1;
    *param_2 = iVar9 + (*param_2 ^ -iVar9);
    param_2 = param_2 + 1;
  } while (iVar8 < param_4);
  return;
}
