// 功能：实现 _gfortran_mmaxloc0_8_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、SBORROW4、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_8_i8
// 地址：0x28e84
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxloc0_8_i8(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  undefined4 *puVar23;
  bool bVar24;
  undefined8 uVar25;
  int local_15c;
  uint local_158;
  uint uStack_154;
  uint local_144;
  undefined4 local_11c;
  int local_118 [6];
  uint uStack_100;
  uint uStack_fc;
  undefined8 *puStack_f8;
  int iStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar14 = (int)(char)param_2[4];
    iStack_f4 = param_4;
    if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puStack_f8 = (undefined8 *)*param_1;
    if ((undefined8 *)*param_1 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar14 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puStack_f8 = (undefined8 *)FUN_000229a8(iVar14,8);
      *param_1 = (int)puStack_f8;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puStack_f8 = (undefined8 *)*param_1;
    }
    iVar1 = param_1[6];
    piVar20 = &iStack_68;
    piVar5 = &iStack_a4;
    piVar6 = &iStack_e0;
    piVar4 = param_2;
    iVar21 = 0;
    while( true ) {
      iVar10 = piVar4[6];
      iVar9 = (piVar4[8] + 1) - piVar4[7];
      piVar6 = piVar6 + 1;
      *piVar6 = 0;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar9;
      piVar20 = piVar20 + 1;
      *piVar20 = iVar10;
      if (iVar9 < 1) {
        iVar21 = 0;
        do {
          iVar21 = iVar21 + 1;
          *puStack_f8 = 0;
          puStack_f8 = puStack_f8 + iVar1;
        } while (iVar14 != iVar21);
        return;
      }
      piVar4 = piVar4 + 3;
      if (iVar14 == iVar21 + 1) break;
      iVar21 = iVar21 + 1;
    }
    puVar11 = (uint *)*param_2;
    iVar9 = 0;
    puVar2 = puStack_f8;
    do {
      bVar24 = iVar21 != iVar9;
      *(undefined4 *)puVar2 = 1;
      *(undefined4 *)((int)puVar2 + 4) = 0;
      iVar9 = iVar9 + 1;
      puVar2 = puVar2 + iVar1;
    } while (bVar24);
    if (puVar11 == (uint *)0x0) {
      return;
    }
    piVar6 = local_dc + iVar14;
    piStack_ec = local_dc;
    iStack_f0 = local_64[0];
    uStack_100 = 0;
    uStack_fc = 0x80000000;
    piStack_e8 = local_64 + 1;
    do {
      iVar14 = local_dc[0];
      if (iStack_f4 == 0) {
        iStack_e4 = local_dc[0];
        puVar3 = puVar11;
        do {
          uVar7 = *puVar3;
          uVar8 = puVar3[1];
          if ((int)((uStack_fc - uVar8) - (uint)(uStack_100 < uVar7)) < 0 !=
              (SBORROW4(uStack_fc,uVar8) != SBORROW4(uStack_fc - uVar8,(uint)(uStack_100 < uVar7))))
          {
            uStack_100 = uVar7;
            uStack_fc = uVar8;
            piVar5 = local_dc;
            puVar2 = puStack_f8;
            iVar9 = local_dc[0];
            while( true ) {
              piVar5 = piVar5 + 1;
              uVar25 = VectorShiftRight(CONCAT44(iVar9 + 1,iVar9 + 1),0x20);
              *puVar2 = uVar25;
              puVar2 = puVar2 + iVar1;
              if (piVar6 == piVar5) break;
              iVar9 = *piVar5;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          puVar3 = puVar3 + local_64[0] * 2;
        } while (local_dc[0] != local_a0[0]);
      }
      else {
        iStack_e4 = local_dc[0];
        puVar3 = puVar11;
        do {
          uVar7 = *puVar3;
          uVar8 = puVar3[1];
          if ((int)((uVar8 - uStack_fc) - (uint)(uVar7 < uStack_100)) < 0 ==
              (SBORROW4(uVar8,uStack_fc) != SBORROW4(uVar8 - uStack_fc,(uint)(uVar7 < uStack_100))))
          {
            uStack_100 = uVar7;
            uStack_fc = uVar8;
            piVar5 = local_dc;
            iVar9 = local_dc[0];
            puVar2 = puStack_f8;
            while( true ) {
              piVar5 = piVar5 + 1;
              uVar25 = VectorShiftRight(CONCAT44(iVar9 + 1,iVar9 + 1),0x20);
              *puVar2 = uVar25;
              puVar2 = puVar2 + iVar1;
              if (piVar5 == piVar6) break;
              iVar9 = *piVar5;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          puVar3 = puVar3 + local_64[0] * 2;
        } while (local_dc[0] != local_a0[0]);
      }
      puVar11 = (uint *)(local_64[0] * 8 * (local_a0[0] - iVar14) + (int)puVar11);
      iVar10 = 0;
      iVar14 = local_a0[0];
      piVar5 = local_dc;
      iVar9 = local_64[0];
      piVar20 = local_64 + 1;
      do {
        bVar24 = iVar10 == iVar21;
        iVar13 = iVar14 * iVar9;
        iVar10 = iVar10 + 1;
        piVar4 = piVar5 + 1;
        *piVar5 = 0;
        if (bVar24) {
          return;
        }
        iVar9 = *piVar20;
        iVar17 = *piVar4;
        iVar14 = local_a0[iVar10];
        *piVar4 = iVar17 + 1;
        puVar11 = puVar11 + (iVar9 - iVar13) * 2;
        piVar5 = piVar4;
        piVar20 = piVar20 + 1;
      } while (iVar17 + 1 == iVar14);
    } while( true );
  }
  iVar14 = (int)(char)param_2[4];
  if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar14 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar21 = FUN_000229a8(iVar14,8);
    *param_1 = iVar21;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar21 = param_3[2];
  pcVar12 = (char *)*param_3;
  uVar7 = iVar21 - 1;
  uVar8 = iVar21 - 4U & 0xfffffffb;
  bVar24 = uVar8 == 0;
  if (bVar24 || (iVar21 == 1 || uVar7 == 1)) {
    uVar8 = 1;
  }
  if (!bVar24 && 1 < uVar7) {
    uVar8 = 0;
  }
  if ((bVar24 || iVar21 != 1) && (!bVar24 && uVar7 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  iVar9 = param_1[6];
  piVar5 = &iStack_a4;
  piVar20 = &iStack_68;
  piVar6 = &iStack_e0;
  puVar23 = &local_11c;
  param_1 = (int *)*param_1;
  piVar4 = param_2;
  iVar1 = 0;
  while( true ) {
    iVar10 = param_3[6];
    iVar13 = (piVar4[8] + 1) - piVar4[7];
    iVar17 = piVar4[6];
    puVar23 = puVar23 + 1;
    *puVar23 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar13;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar17;
    piVar20 = piVar20 + 1;
    *piVar20 = iVar21 * iVar10;
    if (iVar13 < 1) {
      iVar21 = 0;
      do {
        iVar21 = iVar21 + 1;
        param_1[0] = 0;
        param_1[1] = 0;
        param_1 = param_1 + iVar9 * 2;
      } while (iVar14 != iVar21);
      return;
    }
    piVar4 = piVar4 + 3;
    param_3 = param_3 + 3;
    if (iVar14 == iVar1 + 1) break;
    iVar1 = iVar1 + 1;
  }
  iVar21 = 0;
  puVar11 = (uint *)*param_2;
  piVar6 = param_1;
  do {
    bVar24 = iVar1 != iVar21;
    piVar6[0] = 0;
    piVar6[1] = 0;
    iVar21 = iVar21 + 1;
    piVar6 = piVar6 + iVar9 * 2;
  } while (bVar24);
  if (puVar11 == (uint *)0x0) {
    return;
  }
  local_144 = 0;
  local_15c = local_118[0];
  local_158 = 0;
  uStack_154 = 0x80000000;
  do {
    iVar21 = local_15c;
    uVar7 = local_144;
    while (*pcVar12 == '\0') {
      iVar21 = iVar21 + 1;
      puVar11 = puVar11 + local_a0[0] * 2;
      pcVar12 = pcVar12 + local_64[0];
      if (iVar21 == local_dc[0]) {
        local_118[0] = local_dc[0];
        goto LAB_00029062;
      }
      uVar7 = uVar8;
    }
    if (uVar7 != 0) {
      local_15c = iVar21;
    }
    local_158 = *puVar11;
    uStack_154 = puVar11[1];
    piVar6 = local_118;
    iVar21 = local_15c;
    piVar5 = param_1;
    while( true ) {
      piVar6 = piVar6 + 1;
      *piVar5 = iVar21 + 1;
      piVar5[1] = iVar21 + 1 >> 0x1f;
      piVar5 = piVar5 + iVar9 * 2;
      if (local_118 + iVar14 == piVar6) break;
      iVar21 = *piVar6;
    }
    local_144 = 1;
    do {
      if (param_4 == 0) {
        local_118[0] = local_15c;
        pcVar15 = pcVar12;
        puVar3 = puVar11;
        do {
          if (*pcVar15 != '\0') {
            uVar7 = *puVar3;
            uVar22 = puVar3[1];
            if ((int)((uStack_154 - uVar22) - (uint)(local_158 < uVar7)) < 0 !=
                (SBORROW4(uStack_154,uVar22) !=
                SBORROW4(uStack_154 - uVar22,(uint)(local_158 < uVar7)))) {
              piVar6 = local_118;
              iVar21 = local_118[0];
              piVar5 = param_1;
              iVar10 = 0;
              while( true ) {
                piVar6 = piVar6 + 1;
                uVar25 = VectorShiftRight(CONCAT44(iVar21 + 1,iVar21 + 1),0x20);
                *(undefined8 *)piVar5 = uVar25;
                piVar5 = piVar5 + iVar9 * 2;
                if (iVar1 <= iVar10) break;
                iVar21 = *piVar6;
                iVar10 = iVar10 + 1;
              }
              local_158 = uVar7;
              uStack_154 = uVar22;
            }
          }
          local_118[0] = local_118[0] + 1;
          puVar3 = puVar3 + local_a0[0] * 2;
          pcVar15 = pcVar15 + local_64[0];
        } while (local_118[0] != local_dc[0]);
        puVar11 = (uint *)((local_dc[0] - local_15c) * local_a0[0] * 8 + (int)puVar11);
        pcVar12 = pcVar12 + (local_dc[0] - local_15c) * local_64[0];
      }
      else {
        iVar21 = local_15c;
        puVar3 = puVar11;
        do {
          while (iVar10 = iVar21, *pcVar12 == '\0') {
LAB_00028fac:
            puVar3 = puVar3 + local_a0[0] * 2;
            iVar21 = iVar10 + 1;
            if (iVar10 + 1 == local_dc[0]) goto LAB_0002900a;
          }
          uVar7 = *puVar3;
          uVar22 = puVar3[1];
          if ((int)((uVar22 - uStack_154) - (uint)(uVar7 < local_158)) < 0 !=
              (SBORROW4(uVar22,uStack_154) !=
              SBORROW4(uVar22 - uStack_154,(uint)(uVar7 < local_158)))) goto LAB_00028fac;
          piVar6 = local_118;
          piVar5 = param_1;
          iVar21 = iVar10;
          iVar13 = 0;
          while( true ) {
            piVar6 = piVar6 + 1;
            *piVar5 = iVar21 + 1;
            piVar5[1] = iVar21 + 1 >> 0x1f;
            piVar5 = piVar5 + iVar9 * 2;
            if (iVar1 <= iVar13) break;
            iVar21 = *piVar6;
            iVar13 = iVar13 + 1;
          }
          puVar3 = puVar3 + local_a0[0] * 2;
          iVar21 = iVar10 + 1;
          local_158 = uVar7;
          uStack_154 = uVar22;
        } while (iVar10 + 1 != local_dc[0]);
LAB_0002900a:
        local_118[0] = iVar10 + 1;
        puVar11 = (uint *)(local_a0[0] * 8 * (local_dc[0] - local_15c) + (int)puVar11);
      }
LAB_00029062:
      iVar17 = 0;
      iVar21 = local_64[0];
      iVar10 = local_a0[0];
      piVar5 = local_118;
      iVar13 = local_dc[0];
      piVar6 = local_a0;
      do {
        piVar6 = piVar6 + 1;
        bVar24 = iVar17 == iVar1;
        iVar19 = iVar13 * iVar10;
        iVar17 = iVar17 + 1;
        iVar18 = iVar21 * iVar13;
        piVar20 = piVar5 + 1;
        *piVar5 = 0;
        if (bVar24) {
          return;
        }
        iVar16 = *piVar20;
        iVar10 = *piVar6;
        iVar13 = local_dc[iVar17];
        iVar21 = local_64[iVar17];
        *piVar20 = iVar16 + 1;
        puVar11 = puVar11 + (iVar10 - iVar19) * 2;
        pcVar12 = pcVar12 + (iVar21 - iVar18);
        piVar5 = piVar20;
      } while (iVar16 + 1 == iVar13);
      local_15c = local_118[0];
    } while (local_144 != 0);
  } while( true );
}
