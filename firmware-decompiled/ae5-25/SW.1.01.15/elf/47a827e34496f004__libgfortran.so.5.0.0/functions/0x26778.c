// 功能：实现 _gfortran_mmaxloc0_4_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_4_i1
// 地址：0x26778
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxloc0_4_i1(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  char *pcVar24;
  bool bVar25;
  uint local_13c;
  undefined4 local_11c;
  int local_118 [9];
  int *piStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar17 = (int)*(char *)(param_2 + 4);
    iStack_f0 = param_4;
    if (iVar17 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_f4 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar17 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_f4 = (int *)FUN_000229a8(iVar17,4);
      *param_1 = (int)piStack_f4;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      piStack_f4 = (int *)*param_1;
    }
    iVar2 = param_1[6];
    piVar22 = &iStack_68;
    piVar6 = &iStack_a4;
    piVar3 = &iStack_e0;
    puVar9 = param_2;
    iVar23 = 0;
    while( true ) {
      iVar7 = puVar9[6];
      iVar4 = (puVar9[8] + 1) - puVar9[7];
      piVar3 = piVar3 + 1;
      *piVar3 = 0;
      piVar6 = piVar6 + 1;
      *piVar6 = iVar4;
      piVar22 = piVar22 + 1;
      *piVar22 = iVar7;
      if (iVar4 < 1) {
        iVar23 = 0;
        do {
          iVar23 = iVar23 + 1;
          *piStack_f4 = 0;
          piStack_f4 = piStack_f4 + iVar2;
        } while (iVar17 != iVar23);
        return;
      }
      puVar9 = puVar9 + 3;
      if (iVar17 == iVar23 + 1) break;
      iVar23 = iVar23 + 1;
    }
    pcVar20 = (char *)*param_2;
    iVar4 = 0;
    piVar6 = piStack_f4;
    do {
      bVar25 = iVar23 != iVar4;
      *piVar6 = 1;
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + iVar2;
    } while (bVar25);
    if (pcVar20 == (char *)0x0) {
      return;
    }
    cVar8 = -0x80;
    piStack_ec = local_dc;
    piStack_e4 = local_dc + iVar17;
    piStack_e8 = local_64 + 1;
    do {
      iVar17 = local_dc[0];
      if (iStack_f0 == 0) {
        pcVar24 = pcVar20;
        do {
          cVar1 = *pcVar24;
          if (cVar8 < cVar1) {
            piVar6 = local_dc;
            piVar3 = piStack_f4;
            iVar4 = local_dc[0];
            while( true ) {
              piVar6 = piVar6 + 1;
              *piVar3 = iVar4 + 1;
              piVar3 = piVar3 + iVar2;
              cVar8 = cVar1;
              if (piStack_e4 == piVar6) break;
              iVar4 = *piVar6;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          pcVar24 = pcVar24 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      else {
        pcVar24 = pcVar20;
        do {
          cVar1 = *pcVar24;
          if (cVar8 <= cVar1) {
            piVar6 = local_dc;
            piVar3 = piStack_f4;
            iVar4 = local_dc[0];
            while( true ) {
              piVar6 = piVar6 + 1;
              *piVar3 = iVar4 + 1;
              piVar3 = piVar3 + iVar2;
              cVar8 = cVar1;
              if (piStack_e4 == piVar6) break;
              iVar4 = *piVar6;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          pcVar24 = pcVar24 + local_64[0];
        } while (local_dc[0] != local_a0[0]);
      }
      pcVar20 = pcVar20 + local_64[0] * (local_a0[0] - iVar17);
      iVar7 = 0;
      piVar6 = local_dc;
      iVar17 = local_64[0];
      iVar4 = local_a0[0];
      piVar3 = local_64 + 1;
      do {
        bVar25 = iVar7 == iVar23;
        iVar16 = iVar4 * iVar17;
        iVar7 = iVar7 + 1;
        piVar22 = piVar6 + 1;
        *piVar6 = 0;
        if (bVar25) {
          return;
        }
        iVar21 = *piVar22;
        iVar4 = local_a0[iVar7];
        iVar17 = *piVar3;
        *piVar22 = iVar21 + 1;
        pcVar20 = pcVar20 + (iVar17 - iVar16);
        piVar6 = piVar22;
        piVar3 = piVar3 + 1;
      } while (iVar21 + 1 == iVar4);
    } while( true );
  }
  iVar17 = (int)*(char *)(param_2 + 4);
  if (iVar17 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar17 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar23 = FUN_000229a8(iVar17,4);
    *param_1 = iVar23;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar23 = param_3[2];
  pcVar20 = (char *)*param_3;
  uVar10 = iVar23 - 1;
  uVar14 = iVar23 - 4U & 0xfffffffb;
  bVar25 = uVar14 == 0;
  if (bVar25 || (iVar23 == 1 || uVar10 == 1)) {
    uVar14 = 1;
  }
  if (!bVar25 && 1 < uVar10) {
    uVar14 = 0;
  }
  if ((bVar25 || iVar23 != 1) && (!bVar25 && uVar10 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  piVar15 = (int *)*param_1;
  iVar4 = param_1[6];
  piVar3 = &iStack_a4;
  piVar22 = &iStack_68;
  piVar6 = &iStack_e0;
  puVar9 = &local_11c;
  puVar11 = param_2;
  iVar2 = 0;
  while( true ) {
    iVar7 = param_3[6];
    iVar16 = (puVar11[8] + 1) - puVar11[7];
    iVar21 = puVar11[6];
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar16;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar21;
    piVar22 = piVar22 + 1;
    *piVar22 = iVar23 * iVar7;
    if (iVar16 < 1) {
      iVar23 = 0;
      do {
        iVar23 = iVar23 + 1;
        *piVar15 = 0;
        piVar15 = piVar15 + iVar4;
      } while (iVar17 != iVar23);
      return;
    }
    puVar11 = puVar11 + 3;
    param_3 = param_3 + 3;
    if (iVar17 == iVar2 + 1) break;
    iVar2 = iVar2 + 1;
  }
  iVar23 = 0;
  pcVar24 = (char *)*param_2;
  piVar6 = piVar15;
  do {
    bVar25 = iVar2 != iVar23;
    *piVar6 = 0;
    iVar23 = iVar23 + 1;
    piVar6 = piVar6 + iVar4;
  } while (bVar25);
  if (pcVar24 == (char *)0x0) {
    return;
  }
  local_13c = 0;
  cVar8 = -0x80;
  do {
    uVar10 = local_13c;
    iVar23 = local_118[0];
    while (*pcVar20 == '\0') {
      iVar23 = iVar23 + 1;
      pcVar24 = pcVar24 + local_a0[0];
      pcVar20 = pcVar20 + local_64[0];
      if (iVar23 == local_dc[0]) {
        local_118[0] = local_dc[0];
        goto LAB_00026922;
      }
      uVar10 = uVar14;
    }
    iVar7 = local_118[0];
    if (uVar10 != 0) {
      iVar7 = iVar23;
    }
    cVar8 = *pcVar24;
    piVar6 = local_118;
    piVar3 = piVar15;
    iVar23 = iVar7;
    while( true ) {
      piVar6 = piVar6 + 1;
      *piVar3 = iVar23 + 1;
      piVar3 = piVar3 + iVar4;
      if (local_118 + iVar17 == piVar6) break;
      iVar23 = *piVar6;
    }
    local_13c = 1;
    do {
      if (param_4 == 0) {
        pcVar18 = pcVar24;
        pcVar12 = pcVar20;
        local_118[0] = iVar7;
        do {
          if ((*pcVar12 != '\0') && (cVar1 = *pcVar18, cVar8 < cVar1)) {
            piVar6 = local_118;
            iVar23 = local_118[0];
            piVar3 = piVar15;
            iVar16 = 0;
            while( true ) {
              piVar6 = piVar6 + 1;
              *piVar3 = iVar23 + 1;
              piVar3 = piVar3 + iVar4;
              if (iVar2 <= iVar16) break;
              iVar23 = *piVar6;
              iVar16 = iVar16 + 1;
            }
            cVar8 = cVar1;
          }
          local_118[0] = local_118[0] + 1;
          pcVar18 = pcVar18 + local_a0[0];
          pcVar12 = pcVar12 + local_64[0];
        } while (local_118[0] != local_dc[0]);
        pcVar24 = pcVar24 + (local_dc[0] - iVar7) * local_a0[0];
        pcVar20 = pcVar20 + (local_dc[0] - iVar7) * local_64[0];
      }
      else {
        iVar23 = iVar7;
        pcVar18 = pcVar24;
        do {
          while ((iVar16 = iVar23, *pcVar20 == '\0' || (cVar1 = *pcVar18, cVar1 < cVar8))) {
            pcVar18 = pcVar18 + local_a0[0];
            iVar23 = iVar16 + 1;
            if (iVar16 + 1 == local_dc[0]) goto LAB_000268da;
          }
          piVar6 = local_118;
          iVar23 = 0;
          piVar3 = piVar15;
          iVar21 = iVar16;
          while( true ) {
            piVar6 = piVar6 + 1;
            *piVar3 = iVar21 + 1;
            piVar3 = piVar3 + iVar4;
            if (iVar2 <= iVar23) break;
            iVar21 = *piVar6;
            iVar23 = iVar23 + 1;
          }
          pcVar18 = pcVar18 + local_a0[0];
          iVar23 = iVar16 + 1;
          cVar8 = cVar1;
        } while (iVar16 + 1 != local_dc[0]);
LAB_000268da:
        local_118[0] = iVar16 + 1;
        pcVar24 = pcVar24 + local_a0[0] * (local_dc[0] - iVar7);
      }
LAB_00026922:
      iVar21 = 0;
      piVar3 = local_118;
      iVar23 = local_a0[0];
      iVar7 = local_64[0];
      iVar16 = local_dc[0];
      piVar6 = local_a0;
      do {
        piVar6 = piVar6 + 1;
        bVar25 = iVar21 == iVar2;
        iVar19 = iVar16 * iVar23;
        iVar21 = iVar21 + 1;
        iVar5 = iVar7 * iVar16;
        piVar22 = piVar3 + 1;
        *piVar3 = 0;
        if (bVar25) {
          return;
        }
        iVar13 = *piVar22;
        iVar16 = local_dc[iVar21];
        iVar23 = *piVar6;
        iVar7 = local_64[iVar21];
        *piVar22 = iVar13 + 1;
        pcVar24 = pcVar24 + (iVar23 - iVar19);
        pcVar20 = pcVar20 + (iVar7 - iVar5);
        piVar3 = piVar22;
      } while (iVar13 + 1 == iVar16);
      iVar7 = local_118[0];
    } while (local_13c != 0);
  } while( true );
}
