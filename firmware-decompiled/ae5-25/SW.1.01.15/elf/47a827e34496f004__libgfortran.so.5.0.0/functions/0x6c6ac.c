// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error、FUN_000229a8，使用字符串 "Funny sized logical array"，并访问全局量 LAB_0006c74e，根据条件分支处理。
// 名称：FUN_0006c6ac
// 地址：0x6c6ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006c6ac(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  bool bVar20;
  int local_138;
  int local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar17 = param_3[2];
  uVar8 = *param_4;
  bVar20 = (iVar17 - 4U & 0xfffffffb) == 0;
  pcVar11 = (char *)*param_3;
  if ((bVar20 || iVar17 != 1) && (!bVar20 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  puVar15 = (undefined4 *)*param_1;
  if (puVar15 == (undefined4 *)0x0) {
    cVar1 = *(char *)(param_3 + 4);
    local_138 = (int)cVar1;
    if (local_138 < 1) {
      param_1[1] = 0;
      puVar15 = (undefined4 *)FUN_000229a8(1,4);
      *param_1 = puVar15;
      goto LAB_0006c74e;
    }
    puVar15 = &uStack_a4;
    piVar19 = &iStack_68;
    piVar12 = &local_11c;
    piVar14 = &iStack_e0;
    iVar2 = 1;
    bVar20 = false;
    puVar4 = param_1;
    do {
      puVar4[7] = 0;
      puVar3 = puVar4 + 3;
      iVar16 = param_3[7];
      iVar9 = param_3[8];
      puVar4[6] = iVar2;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar2;
      iVar16 = (iVar9 + 1) - iVar16;
      puVar15 = puVar15 + 1;
      *puVar15 = 0;
      puVar4[8] = iVar16 + -1;
      iVar9 = param_3[6];
      if (iVar16 < 1) {
        bVar20 = true;
      }
      piVar19 = piVar19 + 1;
      *piVar19 = iVar16;
      iVar2 = iVar16 * iVar2;
      piVar14 = piVar14 + 1;
      *piVar14 = iVar17 * iVar9;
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
      goto LAB_0006c74e;
    }
    bVar20 = false;
    puVar15 = &uStack_a4;
    piVar14 = &iStack_68;
    piVar19 = &local_11c;
    piVar12 = &iStack_e0;
    puVar4 = param_1;
    do {
      iVar2 = param_3[6];
      param_3 = param_3 + 3;
      iVar16 = puVar4[7];
      iVar9 = puVar4[8];
      puVar3 = puVar4 + 3;
      puVar15 = puVar15 + 1;
      *puVar15 = 0;
      iVar16 = (iVar9 + 1) - iVar16;
      iVar9 = puVar4[6];
      if (iVar16 < 1) {
        bVar20 = true;
      }
      piVar14 = piVar14 + 1;
      *piVar14 = iVar16;
      piVar19 = piVar19 + 1;
      *piVar19 = iVar9;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar17 * iVar2;
      puVar4 = puVar3;
    } while (puVar3 != param_1 + (short)cVar1 * 3);
    if (local_118[0] == 0) {
      local_118[0] = 1;
    }
  }
  if (bVar20) {
    return;
  }
  puVar15 = (undefined4 *)*param_1;
LAB_0006c74e:
  iVar17 = param_2[6];
  param_2 = (undefined4 *)*param_2;
  if (local_dc[0] == 0) {
    local_dc[0] = 1;
  }
  if (iVar17 == 0) {
    iVar17 = 1;
  }
  if (puVar15 == (undefined4 *)0x0) {
    return;
  }
LAB_0006c798:
  if (*pcVar11 == '\0') goto LAB_0006c80e;
  do {
    uVar5 = *param_2;
    param_2 = param_2 + iVar17;
    while( true ) {
      *puVar15 = uVar5;
      local_a0[0] = local_a0[0] + 1;
      pcVar11 = pcVar11 + local_dc[0];
      puVar15 = puVar15 + local_118[0];
      if (local_a0[0] != local_64[0]) goto LAB_0006c798;
      iVar2 = (int)pcVar11 - local_dc[0] * local_64[0];
      if (local_138 < 2) {
        return;
      }
      piVar12 = local_118;
      piVar14 = local_dc;
      piVar19 = local_64;
      iVar9 = local_118[0] * local_64[0];
      piVar6 = local_a0 + 1;
      while( true ) {
        piVar12 = piVar12 + 1;
        piVar14 = piVar14 + 1;
        piVar19 = piVar19 + 1;
        iVar13 = *piVar12;
        iVar18 = *piVar19;
        iVar10 = *piVar6 + 1;
        iVar16 = *piVar14;
        piVar7 = piVar6 + 1;
        *piVar6 = iVar10;
        puVar15 = puVar15 + (iVar13 - iVar9);
        pcVar11 = (char *)(iVar2 + iVar16);
        if (iVar10 != iVar18) break;
        *piVar6 = 0;
        iVar9 = iVar10 * iVar13;
        iVar2 = (int)pcVar11 - iVar10 * iVar16;
        piVar6 = piVar7;
        if (local_a0 + local_138 == piVar7) {
          return;
        }
      }
      local_a0[0] = 0;
      if (*pcVar11 != '\0') break;
LAB_0006c80e:
      uVar5 = uVar8;
    }
  } while( true );
}
