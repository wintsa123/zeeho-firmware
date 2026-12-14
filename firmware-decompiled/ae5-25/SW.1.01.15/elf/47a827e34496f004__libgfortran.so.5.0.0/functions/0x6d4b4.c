// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error、FUN_000229a8，使用字符串 "Funny sized logical array"，并访问全局量 LAB_0006d55a，根据条件分支处理。
// 名称：FUN_0006d4b4
// 地址：0x6d4b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006d4b4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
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
  undefined8 uVar21;
  int local_13c;
  int local_124;
  int local_120 [14];
  int iStack_e8;
  int local_e4 [14];
  undefined4 uStack_ac;
  int local_a8 [14];
  int iStack_70;
  int local_6c [16];

  iVar17 = param_3[2];
  pcVar11 = (char *)*param_3;
  uVar21 = *param_4;
  bVar20 = (iVar17 - 4U & 0xfffffffb) == 0;
  if ((bVar20 || iVar17 != 1) && (!bVar20 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  puVar15 = (undefined4 *)*param_1;
  if (puVar15 == (undefined4 *)0x0) {
    cVar1 = *(char *)(param_3 + 4);
    local_13c = (int)cVar1;
    if (local_13c < 1) {
      param_1[1] = 0;
      puVar15 = (undefined4 *)FUN_000229a8(1,8);
      *param_1 = puVar15;
      goto LAB_0006d55a;
    }
    puVar15 = &uStack_ac;
    piVar19 = &iStack_70;
    piVar12 = &local_124;
    piVar14 = &iStack_e8;
    iVar2 = 1;
    bVar20 = false;
    puVar6 = param_1;
    do {
      puVar6[7] = 0;
      puVar4 = puVar6 + 3;
      iVar16 = param_3[7];
      iVar9 = param_3[8];
      puVar6[6] = iVar2;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar2;
      iVar16 = (iVar9 + 1) - iVar16;
      puVar15 = puVar15 + 1;
      *puVar15 = 0;
      puVar6[8] = iVar16 + -1;
      iVar9 = param_3[6];
      if (iVar16 < 1) {
        bVar20 = true;
      }
      piVar19 = piVar19 + 1;
      *piVar19 = iVar16;
      iVar2 = iVar16 * iVar2;
      piVar14 = piVar14 + 1;
      *piVar14 = iVar17 * iVar9;
      puVar6 = puVar4;
      param_3 = param_3 + 3;
    } while (param_1 + (short)cVar1 * 3 != puVar4);
    param_1[1] = 0;
    uVar3 = FUN_000229a8(iVar2,8);
    *param_1 = uVar3;
  }
  else {
    local_120[0] = 1;
    cVar1 = *(char *)(param_1 + 4);
    local_13c = (int)cVar1;
    if (local_13c < 1) {
      local_120[0] = 1;
      goto LAB_0006d55a;
    }
    bVar20 = false;
    puVar15 = &uStack_ac;
    piVar14 = &iStack_70;
    piVar19 = &local_124;
    piVar12 = &iStack_e8;
    puVar6 = param_1;
    do {
      iVar2 = param_3[6];
      param_3 = param_3 + 3;
      iVar16 = puVar6[7];
      iVar9 = puVar6[8];
      puVar4 = puVar6 + 3;
      puVar15 = puVar15 + 1;
      *puVar15 = 0;
      iVar16 = (iVar9 + 1) - iVar16;
      iVar9 = puVar6[6];
      if (iVar16 < 1) {
        bVar20 = true;
      }
      piVar14 = piVar14 + 1;
      *piVar14 = iVar16;
      piVar19 = piVar19 + 1;
      *piVar19 = iVar9;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar17 * iVar2;
      puVar6 = puVar4;
    } while (puVar4 != param_1 + (short)cVar1 * 3);
    if (local_120[0] == 0) {
      local_120[0] = 1;
    }
  }
  if (bVar20) {
    return;
  }
  puVar15 = (undefined4 *)*param_1;
LAB_0006d55a:
  iVar17 = param_2[6];
  param_2 = (undefined4 *)*param_2;
  if (local_e4[0] == 0) {
    local_e4[0] = 1;
  }
  if (iVar17 == 0) {
    iVar17 = 1;
  }
  if (puVar15 != (undefined4 *)0x0) {
    while( true ) {
      do {
        uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
        uVar3 = (undefined4)uVar21;
        if (*pcVar11 != '\0') {
          uVar3 = *param_2;
          uVar5 = param_2[1];
          param_2 = param_2 + iVar17 * 2;
        }
        local_a8[0] = local_a8[0] + 1;
        *puVar15 = uVar3;
        puVar15[1] = uVar5;
        pcVar11 = pcVar11 + local_e4[0];
        puVar15 = puVar15 + local_120[0] * 2;
      } while (local_a8[0] != local_6c[0]);
      iVar2 = (int)pcVar11 - local_e4[0] * local_6c[0];
      if (local_13c < 2) break;
      piVar12 = local_120;
      piVar14 = local_e4;
      piVar19 = local_6c;
      iVar9 = local_120[0] * local_6c[0];
      piVar7 = local_a8 + 1;
      while( true ) {
        piVar12 = piVar12 + 1;
        piVar14 = piVar14 + 1;
        piVar19 = piVar19 + 1;
        iVar13 = *piVar12;
        iVar18 = *piVar19;
        iVar10 = *piVar7 + 1;
        iVar16 = *piVar14;
        piVar8 = piVar7 + 1;
        *piVar7 = iVar10;
        puVar15 = puVar15 + (iVar13 - iVar9) * 2;
        pcVar11 = (char *)(iVar2 + iVar16);
        if (iVar10 != iVar18) break;
        *piVar7 = 0;
        iVar9 = iVar10 * iVar13;
        iVar2 = (int)pcVar11 - iVar10 * iVar16;
        piVar7 = piVar8;
        if (local_a8 + local_13c == piVar8) {
          return;
        }
      }
      local_a8[0] = 0;
    }
  }
  return;
}
