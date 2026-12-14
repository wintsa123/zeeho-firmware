// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error、FUN_000229a8，使用字符串 "Funny sized logical array"，并访问全局量 LAB_0006d0ae，根据条件分支处理。
// 名称：FUN_0006d008
// 地址：0x6d008
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006d008(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  bool bVar19;
  undefined4 uVar20;
  int local_138;
  int local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar16 = param_3[2];
  uVar20 = *param_4;
  bVar19 = (iVar16 - 4U & 0xfffffffb) == 0;
  pcVar10 = (char *)*param_3;
  if ((bVar19 || iVar16 != 1) && (!bVar19 && iVar16 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  puVar14 = (undefined4 *)*param_1;
  if (puVar14 == (undefined4 *)0x0) {
    cVar1 = *(char *)(param_3 + 4);
    local_138 = (int)cVar1;
    if (local_138 < 1) {
      param_1[1] = 0;
      puVar14 = (undefined4 *)FUN_000229a8(1,4);
      *param_1 = puVar14;
      goto LAB_0006d0ae;
    }
    puVar14 = &uStack_a4;
    piVar18 = &iStack_68;
    piVar11 = &local_11c;
    piVar13 = &iStack_e0;
    iVar2 = 1;
    bVar19 = false;
    puVar4 = param_1;
    do {
      puVar4[7] = 0;
      puVar3 = puVar4 + 3;
      iVar15 = param_3[7];
      iVar8 = param_3[8];
      puVar4[6] = iVar2;
      piVar11 = piVar11 + 1;
      *piVar11 = iVar2;
      iVar15 = (iVar8 + 1) - iVar15;
      puVar14 = puVar14 + 1;
      *puVar14 = 0;
      puVar4[8] = iVar15 + -1;
      iVar8 = param_3[6];
      if (iVar15 < 1) {
        bVar19 = true;
      }
      piVar18 = piVar18 + 1;
      *piVar18 = iVar15;
      iVar2 = iVar15 * iVar2;
      piVar13 = piVar13 + 1;
      *piVar13 = iVar16 * iVar8;
      puVar4 = puVar3;
      param_3 = param_3 + 3;
    } while (param_1 + (short)cVar1 * 3 != puVar3);
    param_1[1] = 0;
    uVar5 = FUN_000229a8(iVar2,4);
    *param_1 = uVar5;
  }
  else {
    local_118[0] = 1;
    cVar1 = *(char *)(param_1 + 4);
    local_138 = (int)cVar1;
    if (local_138 < 1) {
      local_118[0] = 1;
      goto LAB_0006d0ae;
    }
    bVar19 = false;
    puVar14 = &uStack_a4;
    piVar13 = &iStack_68;
    piVar18 = &local_11c;
    piVar11 = &iStack_e0;
    puVar4 = param_1;
    do {
      iVar2 = param_3[6];
      param_3 = param_3 + 3;
      iVar15 = puVar4[7];
      iVar8 = puVar4[8];
      puVar3 = puVar4 + 3;
      puVar14 = puVar14 + 1;
      *puVar14 = 0;
      iVar15 = (iVar8 + 1) - iVar15;
      iVar8 = puVar4[6];
      if (iVar15 < 1) {
        bVar19 = true;
      }
      piVar13 = piVar13 + 1;
      *piVar13 = iVar15;
      piVar18 = piVar18 + 1;
      *piVar18 = iVar8;
      piVar11 = piVar11 + 1;
      *piVar11 = iVar16 * iVar2;
      puVar4 = puVar3;
    } while (puVar3 != param_1 + (short)cVar1 * 3);
    if (local_118[0] == 0) {
      local_118[0] = 1;
    }
  }
  if (bVar19) {
    return;
  }
  puVar14 = (undefined4 *)*param_1;
LAB_0006d0ae:
  iVar16 = param_2[6];
  param_2 = (undefined4 *)*param_2;
  if (local_dc[0] == 0) {
    local_dc[0] = 1;
  }
  if (iVar16 == 0) {
    iVar16 = 1;
  }
  if (puVar14 == (undefined4 *)0x0) {
    return;
  }
LAB_0006d0f8:
  if (*pcVar10 == '\0') goto LAB_0006d16e;
  do {
    uVar5 = *param_2;
    param_2 = param_2 + iVar16;
    while( true ) {
      *puVar14 = uVar5;
      local_a0[0] = local_a0[0] + 1;
      pcVar10 = pcVar10 + local_dc[0];
      puVar14 = puVar14 + local_118[0];
      if (local_a0[0] != local_64[0]) goto LAB_0006d0f8;
      iVar2 = (int)pcVar10 - local_dc[0] * local_64[0];
      if (local_138 < 2) {
        return;
      }
      piVar11 = local_118;
      piVar13 = local_dc;
      piVar18 = local_64;
      iVar8 = local_118[0] * local_64[0];
      piVar6 = local_a0 + 1;
      while( true ) {
        piVar11 = piVar11 + 1;
        piVar13 = piVar13 + 1;
        piVar18 = piVar18 + 1;
        iVar12 = *piVar11;
        iVar17 = *piVar18;
        iVar9 = *piVar6 + 1;
        iVar15 = *piVar13;
        piVar7 = piVar6 + 1;
        *piVar6 = iVar9;
        puVar14 = puVar14 + (iVar12 - iVar8);
        pcVar10 = (char *)(iVar2 + iVar15);
        if (iVar9 != iVar17) break;
        *piVar6 = 0;
        iVar8 = iVar9 * iVar12;
        iVar2 = (int)pcVar10 - iVar9 * iVar15;
        piVar6 = piVar7;
        if (local_a0 + local_138 == piVar7) {
          return;
        }
      }
      local_a0[0] = 0;
      if (*pcVar10 != '\0') break;
LAB_0006d16e:
      uVar5 = uVar20;
    }
  } while( true );
}
