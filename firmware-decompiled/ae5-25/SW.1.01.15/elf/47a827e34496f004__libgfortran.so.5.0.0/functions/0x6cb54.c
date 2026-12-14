// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error、FUN_000229a8，使用字符串 "Funny sized logical array"，并访问全局量 LAB_0006cbfc，根据条件分支处理。
// 名称：FUN_0006cb54
// 地址：0x6cb54
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006cb54(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  bool bVar21;
  int local_13c;
  int local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar18 = param_3[2];
  uVar13 = *param_4;
  uVar9 = param_4[1];
  pcVar11 = (char *)*param_3;
  bVar21 = (iVar18 - 4U & 0xfffffffb) == 0;
  if ((bVar21 || iVar18 != 1) && (!bVar21 && iVar18 != 2)) {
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
      goto LAB_0006cbfc;
    }
    puVar3 = &uStack_a4;
    piVar20 = &iStack_68;
    piVar14 = &local_11c;
    piVar16 = &iStack_e0;
    iVar12 = 1;
    bVar21 = false;
    piVar7 = param_1;
    do {
      piVar7[7] = 0;
      piVar5 = piVar7 + 3;
      iVar10 = param_3[7];
      iVar4 = param_3[8];
      piVar7[6] = iVar12;
      piVar14 = piVar14 + 1;
      *piVar14 = iVar12;
      iVar10 = (iVar4 + 1) - iVar10;
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      piVar7[8] = iVar10 + -1;
      iVar4 = param_3[6];
      if (iVar10 < 1) {
        bVar21 = true;
      }
      piVar20 = piVar20 + 1;
      *piVar20 = iVar10;
      iVar12 = iVar10 * iVar12;
      piVar16 = piVar16 + 1;
      *piVar16 = iVar18 * iVar4;
      piVar7 = piVar5;
      param_3 = param_3 + 3;
    } while (param_1 + (short)cVar2 * 3 != piVar5);
    param_1[1] = 0;
    iVar18 = FUN_000229a8(iVar12,8);
    *param_1 = iVar18;
  }
  else {
    local_118[0] = 1;
    iVar12 = param_1[4];
    local_13c = (int)(char)iVar12;
    if (local_13c < 1) {
      local_118[0] = 1;
      goto LAB_0006cbfc;
    }
    bVar21 = false;
    puVar3 = &uStack_a4;
    piVar16 = &iStack_68;
    piVar20 = &local_11c;
    piVar14 = &iStack_e0;
    piVar7 = param_1;
    do {
      iVar4 = param_3[6];
      param_3 = param_3 + 3;
      iVar17 = piVar7[7];
      iVar10 = piVar7[8];
      piVar5 = piVar7 + 3;
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar17 = (iVar10 + 1) - iVar17;
      iVar10 = piVar7[6];
      if (iVar17 < 1) {
        bVar21 = true;
      }
      piVar16 = piVar16 + 1;
      *piVar16 = iVar17;
      piVar20 = piVar20 + 1;
      *piVar20 = iVar10;
      piVar14 = piVar14 + 1;
      *piVar14 = iVar18 * iVar4;
      piVar7 = piVar5;
    } while (piVar5 != param_1 + (short)(char)iVar12 * 3);
    if (local_118[0] == 0) {
      local_118[0] = 1;
    }
  }
  if (bVar21) {
    return;
  }
  puVar3 = (undefined4 *)*param_1;
LAB_0006cbfc:
  iVar18 = param_2[6];
  param_2 = (undefined4 *)*param_2;
  if (local_dc[0] == 0) {
    local_dc[0] = 1;
  }
  if (iVar18 == 0) {
    iVar18 = 1;
  }
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
LAB_0006cc46:
  if (*pcVar11 == '\0') goto LAB_0006ccbe;
  do {
    uVar6 = *param_2;
    puVar1 = param_2 + 1;
    param_2 = param_2 + iVar18 * 2;
    uVar8 = *puVar1;
    while( true ) {
      *puVar3 = uVar6;
      puVar3[1] = uVar8;
      local_a0[0] = local_a0[0] + 1;
      pcVar11 = pcVar11 + local_dc[0];
      puVar3 = puVar3 + local_118[0] * 2;
      if (local_a0[0] != local_64[0]) goto LAB_0006cc46;
      iVar12 = (int)pcVar11 - local_dc[0] * local_64[0];
      if (local_13c < 2) {
        return;
      }
      piVar14 = local_118;
      piVar16 = local_dc;
      piVar20 = local_64;
      iVar4 = local_118[0] * local_64[0];
      piVar7 = local_a0 + 1;
      while( true ) {
        piVar14 = piVar14 + 1;
        piVar16 = piVar16 + 1;
        piVar20 = piVar20 + 1;
        iVar15 = *piVar14;
        iVar19 = *piVar20;
        iVar10 = *piVar7 + 1;
        iVar17 = *piVar16;
        piVar5 = piVar7 + 1;
        *piVar7 = iVar10;
        puVar3 = puVar3 + (iVar15 - iVar4) * 2;
        pcVar11 = (char *)(iVar12 + iVar17);
        if (iVar10 != iVar19) break;
        *piVar7 = 0;
        iVar4 = iVar10 * iVar15;
        iVar12 = (int)pcVar11 - iVar10 * iVar17;
        piVar7 = piVar5;
        if (local_a0 + local_13c == piVar5) {
          return;
        }
      }
      local_a0[0] = 0;
      if (*pcVar11 != '\0') break;
LAB_0006ccbe:
      uVar6 = uVar13;
      uVar8 = uVar9;
    }
  } while( true );
}
