// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d35f5e、FUN_ram_02d35e08，操作全局量 LAB_ram_02d354aa、LAB_ram_02d354ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d35450
// 地址：0x2d35450
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d35450(undefined4 *param_1,short *param_2,int param_3,int param_4,undefined4 param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short local_4c [4];
  uint local_44 [5];

  uVar8 = 0;
  piVar11 = (int *)*param_1;
  uVar7 = 0;
  for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
    iVar4 = piVar11[iVar3];
    uVar7 = uVar7 * (iVar4 <= (int)uVar7) | iVar4 * (uint)((int)uVar7 < iVar4);
    uVar8 = uVar8 * ((int)uVar8 < iVar4) | iVar4 * (uint)(iVar4 <= (int)uVar8);
  }
  iVar3 = -uVar8;
  uVar7 = iVar3 * (uint)((int)uVar7 <= iVar3) | uVar7 * (iVar3 < (int)uVar7);
  if (param_4 == 2) {
    uVar8 = 0;
    uVar9 = 0;
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      iVar4 = *(int *)(param_1[1] + iVar3 * 4);
      uVar9 = uVar9 * (iVar4 <= (int)uVar9) | iVar4 * (uint)((int)uVar9 < iVar4);
      uVar8 = uVar8 * ((int)uVar8 < iVar4) | iVar4 * (uint)(iVar4 <= (int)uVar8);
    }
    uVar7 = uVar9 * ((int)uVar7 <= (int)uVar9) | uVar7 * ((int)uVar9 < (int)uVar7);
    iVar3 = -uVar8;
    uVar7 = uVar7 * (iVar3 <= (int)uVar7) | iVar3 * (uint)((int)uVar7 < iVar3);
    if (0 < (int)uVar7) goto LAB_ram_02d354aa;
    uVar7 = 0;
  }
  else {
    if ((int)uVar7 < 1) {
      uVar7 = 0;
      goto LAB_ram_02d354ce;
    }
LAB_ram_02d354aa:
    iVar3 = 0;
    for (; (uVar7 & 0x80000000) == 0; uVar7 = uVar7 << 1 | 1) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = (0x1fU - iVar3 & 0xffff) - 10;
    uVar7 = iVar3 * (uint)(-1 < iVar3);
    if (param_4 != 2) goto LAB_ram_02d354ce;
  }
  uVar7 = uVar7 + 1;
LAB_ram_02d354ce:
  param_3 = param_3 >> 1;
  piVar5 = piVar11 + 1;
  for (iVar3 = 1; iVar3 < param_3; iVar3 = iVar3 + 1) {
    param_2[iVar3] = (short)(((piVar5[2] + *piVar5 >> 1) + piVar5[1] >> 1) >> (uVar7 & 0x1f));
    piVar5 = piVar5 + 2;
  }
  *param_2 = (short)(((piVar11[1] >> 1) + *piVar11 >> 1) >> (uVar7 & 0x1f));
  if (param_4 == 2) {
    iVar4 = 1;
    iVar3 = 4;
    psVar6 = param_2;
    while( true ) {
      psVar6 = psVar6 + 1;
      piVar11 = (int *)param_1[1];
      if (param_3 <= iVar4) break;
      *psVar6 = (short)(((*(int *)((int)piVar11 + iVar3 + 8) + *(int *)((int)piVar11 + iVar3) >> 1)
                         + piVar11[iVar4 * 2] >> 1) >> (uVar7 & 0x1f)) + *psVar6;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 8;
    }
    *param_2 = (short)(((piVar11[1] >> 1) + *piVar11 >> 1) >> (uVar7 & 0x1f)) + *param_2;
  }
  FUN_ram_02d35f5e(param_2,local_44,0,0,4,param_3,param_5);
  uVar7 = 1;
  local_44[0] = ((int)local_44[0] >> 0xd) + local_44[0];
  do {
    uVar9 = local_44[uVar7];
    uVar8 = (uVar7 & 0xffff) * (uVar7 & 0xffff) * 2 & 0xffff;
    local_44[uVar7] =
         uVar9 - (((int)(uVar8 * (uVar9 & 0xffff)) >> 0xf) + ((int)uVar9 >> 0x10) * uVar8 * 2);
    uVar7 = uVar7 + 1;
  } while (uVar7 != 5);
  FUN_ram_02d35e08(local_4c,local_44,4);
  iVar4 = 0x7fff;
  iVar3 = 0;
  do {
    iVar2 = iVar4 * 0x7333 >> 0xf;
    iVar4 = (int)(short)iVar2;
    local_4c[iVar3] = (short)(iVar2 * local_4c[iVar3] >> 0xf);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  iVar3 = 0;
  iVar4 = 0;
  iVar2 = 0;
  iVar10 = 0;
  iVar14 = 0;
  for (iVar12 = 0; iVar13 = iVar10, iVar10 = iVar4, iVar12 < param_3; iVar12 = iVar12 + 1) {
    sVar1 = *param_2;
    *param_2 = (short)((short)(local_4c[0] + 0xccd) * iVar13 + sVar1 * 0x1000 +
                       (short)((short)(local_4c[0] * 0x6666 >> 0xf) + local_4c[1]) * iVar14 +
                       (short)((short)(local_4c[1] * 0x6666 >> 0xf) + local_4c[2]) * iVar10 +
                       (short)((short)(local_4c[2] * 0x6666 >> 0xf) + local_4c[3]) * iVar2 +
                       (local_4c[3] * 0x6666 >> 0xf) * iVar3 + 0x800 >> 0xc);
    param_2 = param_2 + 1;
    iVar3 = iVar2;
    iVar4 = iVar14;
    iVar2 = iVar10;
    iVar10 = (int)sVar1;
    iVar14 = iVar13;
  }
  return;
}
