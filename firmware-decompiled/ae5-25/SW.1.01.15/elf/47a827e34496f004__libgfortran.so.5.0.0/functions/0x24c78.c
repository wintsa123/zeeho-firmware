// 功能：实现 _gfortran_all_l8：处理相关业务逻辑；调用 FUN_000229a8、_gfortran_runtime_error、FUN_00023b80，使用字符串 "rank of return array incorrect in ALL intrins…"，并访问全局量 LAB_00024d44，根据条件分支处理。
// 名称：_gfortran_all_l8
// 地址：0x24c78
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_all_l8(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined4 local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  undefined1 auStack_68 [4];
  int local_64 [16];

  iVar11 = *param_3;
  iVar14 = iVar11 + -1;
  cVar1 = *(char *)(param_2 + 4);
  iVar20 = (int)cVar1;
  iVar17 = param_2[2];
  iVar18 = iVar20 + -1;
  iVar2 = param_2[iVar14 * 3 + 8];
  puVar3 = (undefined4 *)param_2[iVar14 * 3 + 7];
  iVar7 = param_2[iVar14 * 3 + 6];
  piVar5 = puVar3;
  if (0 < iVar14) {
    piVar6 = aiStack_a4;
    puVar4 = param_2;
    piVar8 = local_dc;
    do {
      piVar5 = puVar4 + 3;
      iVar14 = puVar4[8];
      piVar6 = piVar6 + 1;
      *piVar6 = iVar17 * puVar4[6];
      iVar14 = (iVar14 + 1) - puVar4[7];
      if (iVar14 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar14;
      }
      puVar4 = piVar5;
      piVar8 = piVar8 + 1;
    } while (piVar5 != param_2 + iVar11 * 3 + -3);
  }
  if (iVar11 < iVar20) {
    piVar6 = aiStack_a4 + iVar11 + 0x3fffffff;
    piVar5 = (undefined4 *)0x0;
    puVar4 = param_2 + iVar11 * 3;
    piVar8 = local_dc + iVar11 + 0x3fffffff;
    do {
      puVar12 = puVar4 + 3;
      iVar11 = puVar4[8];
      piVar6 = piVar6 + 1;
      *piVar6 = iVar17 * puVar4[6];
      iVar11 = (iVar11 + 1) - puVar4[7];
      if (iVar11 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar11;
      }
      puVar4 = puVar12;
      piVar8 = piVar8 + 1;
    } while (puVar12 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (0 < iVar18) {
      piVar5 = &iStack_e0;
      iVar11 = 1;
      piVar6 = param_1;
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar14 = *piVar5;
        piVar6[6] = iVar11;
        piVar6[7] = 0;
        piVar6[8] = iVar14 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
        iVar11 = iVar11 * iVar14;
        piVar6 = piVar6 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar18;
    param_1[1] = 0;
    if (local_dc[iVar20 + -2] * param_1[(iVar20 + -2) * 3 + 6] == 0) {
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar5 = (int *)FUN_000229a8(local_dc[iVar20 + -2] * param_1[(iVar20 + -2) * 3 + 6],8);
    *param_1 = (int)piVar5;
LAB_00024d44:
    if (iVar18 < 1) goto LAB_00024d7c;
  }
  else {
    if ((char)param_1[4] != iVar18) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in ALL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar18);
    }
    if (DAT_000c49cc == 0) goto LAB_00024d44;
    if (iVar18 < 1) goto LAB_00024d7c;
    piVar5 = &iStack_e0;
    iVar11 = 0;
    piVar6 = param_1;
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 != (piVar6[8] + 1) - piVar6[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of ALL intrinsic in dimension %d: is %ld, should be %ld"
                   ,iVar11 + 1);
      }
      iVar11 = iVar11 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar18 != iVar11);
  }
  piVar6 = &iStack_e0;
  iVar11 = 0;
  puVar4 = &local_11c;
  piVar5 = (int *)auStack_68;
  piVar8 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar20 = *piVar6;
    iVar14 = piVar8[6];
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    piVar5 = (int *)((int)piVar5 + 4);
    *piVar5 = iVar14;
    if (iVar20 < 1) {
      return;
    }
    iVar11 = iVar11 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar11 < iVar18);
LAB_00024d7c:
  uVar10 = iVar17 - 1;
  pcVar15 = (char *)*param_2;
  bVar22 = (iVar17 - 4U & 0xfffffffb) == 0;
  if (bVar22 || (iVar17 == 1 || uVar10 == 1)) {
    piVar5 = (undefined4 *)0x1;
  }
  if (!bVar22 && 1 < uVar10) {
    piVar5 = (undefined4 *)0x0;
  }
  if ((bVar22 || iVar17 != 1) && (!bVar22 && uVar10 != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(piVar5,"Funny sized logical array in ALL intrinsic");
  }
  uVar10 = (iVar2 + 1) - (int)puVar3;
  puVar9 = (undefined8 *)*param_1;
LAB_00024ddc:
  if ((int)uVar10 < 1) {
    *puVar9 = 1;
    goto LAB_00024de8;
  }
  do {
    iVar2 = 0;
    pcVar13 = pcVar15;
    do {
      if (*pcVar13 == '\0') {
        uVar23 = 0;
        goto LAB_00024e74;
      }
      iVar2 = iVar2 + 1;
      pcVar13 = pcVar13 + iVar17 * iVar7;
    } while (iVar2 < (int)(uVar10 & ~((int)uVar10 >> 0x1f)));
    uVar23 = 1;
LAB_00024e74:
    *puVar9 = uVar23;
LAB_00024de8:
    while( true ) {
      local_118[0] = local_118[0] + 1;
      pcVar15 = pcVar15 + aiStack_a4[1];
      puVar9 = puVar9 + local_64[0];
      if (local_118[0] != local_dc[0]) goto LAB_00024ddc;
      iVar2 = (int)pcVar15 - aiStack_a4[1] * local_dc[0];
      puVar9 = puVar9 + -(local_64[0] * local_dc[0]);
      if (iVar18 < 2) {
        return;
      }
      piVar5 = local_118;
      piVar6 = local_64;
      piVar8 = local_dc;
      iVar11 = 1;
      piVar21 = aiStack_a4 + 2;
      while( true ) {
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
        piVar5 = piVar5 + 1;
        iVar19 = *piVar8;
        iVar20 = *piVar5 + 1;
        iVar14 = *piVar6;
        iVar16 = *piVar21;
        *piVar5 = iVar20;
        puVar9 = puVar9 + iVar14;
        pcVar15 = (char *)(iVar2 + iVar16);
        if (iVar20 != iVar19) break;
        iVar11 = iVar11 + 1;
        *piVar5 = 0;
        iVar2 = (int)pcVar15 - iVar20 * iVar16;
        puVar9 = puVar9 + -(iVar20 * iVar14);
        piVar21 = piVar21 + 1;
        if (iVar11 == iVar18) {
          return;
        }
      }
      local_118[0] = 0;
      if (0 < (int)uVar10) break;
      *puVar9 = 1;
    }
  } while( true );
}
