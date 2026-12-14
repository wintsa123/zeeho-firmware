// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error、FUN_000229a8，使用字符串 "Funny sized logical array"，并访问全局量 LAB_0006da10，根据条件分支处理。
// 名称：FUN_0006d960
// 地址：0x6d960
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006d960(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  bool bVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int local_13c;
  int local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  uVar20 = *param_4;
  iVar16 = param_3[2];
  uVar21 = param_4[1];
  bVar19 = (iVar16 - 4U & 0xfffffffb) == 0;
  pcVar10 = (char *)*param_3;
  if ((bVar19 || iVar16 != 1) && (!bVar19 && iVar16 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    cVar2 = *(char *)(param_3 + 4);
    local_13c = (int)cVar2;
    if (local_13c < 1) {
      param_1[1] = 0;
      puVar3 = (undefined4 *)FUN_000229a8(1,8);
      *param_1 = (int)puVar3;
      goto LAB_0006da10;
    }
    puVar3 = &uStack_a4;
    piVar18 = &iStack_68;
    piVar12 = &local_11c;
    piVar14 = &iStack_e0;
    iVar11 = 1;
    bVar19 = false;
    piVar7 = param_1;
    do {
      piVar7[7] = 0;
      piVar5 = piVar7 + 3;
      iVar9 = param_3[7];
      iVar4 = param_3[8];
      piVar7[6] = iVar11;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar11;
      iVar9 = (iVar4 + 1) - iVar9;
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      piVar7[8] = iVar9 + -1;
      iVar4 = param_3[6];
      if (iVar9 < 1) {
        bVar19 = true;
      }
      piVar18 = piVar18 + 1;
      *piVar18 = iVar9;
      iVar11 = iVar9 * iVar11;
      piVar14 = piVar14 + 1;
      *piVar14 = iVar16 * iVar4;
      piVar7 = piVar5;
      param_3 = param_3 + 3;
    } while (param_1 + (short)cVar2 * 3 != piVar5);
    param_1[1] = 0;
    iVar16 = FUN_000229a8(iVar11,8);
    *param_1 = iVar16;
  }
  else {
    local_118[0] = 1;
    iVar11 = param_1[4];
    local_13c = (int)(char)iVar11;
    if (local_13c < 1) {
      local_118[0] = 1;
      goto LAB_0006da10;
    }
    bVar19 = false;
    puVar3 = &uStack_a4;
    piVar14 = &iStack_68;
    piVar18 = &local_11c;
    piVar12 = &iStack_e0;
    piVar7 = param_1;
    do {
      iVar4 = param_3[6];
      param_3 = param_3 + 3;
      iVar15 = piVar7[7];
      iVar9 = piVar7[8];
      piVar5 = piVar7 + 3;
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar15 = (iVar9 + 1) - iVar15;
      iVar9 = piVar7[6];
      if (iVar15 < 1) {
        bVar19 = true;
      }
      piVar14 = piVar14 + 1;
      *piVar14 = iVar15;
      piVar18 = piVar18 + 1;
      *piVar18 = iVar9;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar16 * iVar4;
      piVar7 = piVar5;
    } while (piVar5 != param_1 + (short)(char)iVar11 * 3);
    if (local_118[0] == 0) {
      local_118[0] = 1;
    }
  }
  if (bVar19) {
    return;
  }
  puVar3 = (undefined4 *)*param_1;
LAB_0006da10:
  iVar16 = param_2[6];
  param_2 = (undefined4 *)*param_2;
  if (local_dc[0] == 0) {
    local_dc[0] = 1;
  }
  if (iVar16 == 0) {
    iVar16 = 1;
  }
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
LAB_0006da5a:
  if (*pcVar10 == '\0') goto LAB_0006dad6;
  do {
    uVar6 = *param_2;
    puVar1 = param_2 + 1;
    param_2 = param_2 + iVar16 * 2;
    uVar8 = *puVar1;
    while( true ) {
      puVar3[1] = uVar8;
      local_a0[0] = local_a0[0] + 1;
      *puVar3 = uVar6;
      puVar3 = puVar3 + local_118[0] * 2;
      pcVar10 = pcVar10 + local_dc[0];
      if (local_a0[0] != local_64[0]) goto LAB_0006da5a;
      iVar11 = (int)pcVar10 - local_dc[0] * local_64[0];
      if (local_13c < 2) {
        return;
      }
      piVar12 = local_118;
      piVar14 = local_dc;
      piVar18 = local_64;
      iVar4 = local_118[0] * local_64[0];
      piVar7 = local_a0 + 1;
      while( true ) {
        piVar12 = piVar12 + 1;
        piVar14 = piVar14 + 1;
        piVar18 = piVar18 + 1;
        iVar13 = *piVar12;
        iVar17 = *piVar18;
        iVar9 = *piVar7 + 1;
        iVar15 = *piVar14;
        piVar5 = piVar7 + 1;
        *piVar7 = iVar9;
        puVar3 = puVar3 + (iVar13 - iVar4) * 2;
        pcVar10 = (char *)(iVar11 + iVar15);
        if (iVar9 != iVar17) break;
        *piVar7 = 0;
        iVar4 = iVar9 * iVar13;
        iVar11 = (int)pcVar10 - iVar9 * iVar15;
        piVar7 = piVar5;
        if (local_a0 + local_13c == piVar5) {
          return;
        }
      }
      local_a0[0] = 0;
      if (*pcVar10 != '\0') break;
LAB_0006dad6:
      uVar6 = uVar20;
      uVar8 = uVar21;
    }
  } while( true );
}
