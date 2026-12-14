// 功能：实现 _gfortran_smaxloc0_8_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_smaxloc0_8_i2
// 地址：0x27b2c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxloc0_8_i2(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  short *psVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  short *psVar16;
  int *piVar17;
  int *piVar18;
  short sVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 *puStack_f8;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  undefined4 uStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar15 = (int)*(char *)(param_2 + 4);
    if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar10 = (undefined8 *)*param_1;
    if (puVar10 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar15 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar10 = (undefined8 *)FUN_000229a8(iVar15,8);
      *param_1 = puVar10;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puVar10 = (undefined8 *)*param_1;
    }
    iVar7 = param_1[6];
    iVar13 = 0;
    do {
      iVar13 = iVar13 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + iVar7;
    } while (iVar15 != iVar13);
    return;
  }
  iVar15 = (int)*(char *)(param_2 + 4);
  if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  puStack_f8 = (undefined8 *)*param_1;
  if (puStack_f8 == (undefined8 *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar15 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    puStack_f8 = (undefined8 *)FUN_000229a8(iVar15,8);
    *param_1 = puStack_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    puStack_f8 = (undefined8 *)*param_1;
  }
  iVar7 = param_1[6];
  puVar20 = &uStack_68;
  piVar17 = &iStack_a4;
  puVar3 = &uStack_e0;
  puVar5 = param_2;
  iVar13 = 0;
  while( true ) {
    uVar14 = puVar5[6];
    iVar8 = (puVar5[8] + 1) - puVar5[7];
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    piVar17 = piVar17 + 1;
    *piVar17 = iVar8;
    puVar20 = puVar20 + 1;
    *puVar20 = uVar14;
    if (iVar8 < 1) {
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        *puStack_f8 = 0;
        puStack_f8 = puStack_f8 + iVar7;
      } while (iVar15 != iVar13);
      return;
    }
    puVar5 = puVar5 + 3;
    if (iVar15 == iVar13 + 1) break;
    iVar13 = iVar13 + 1;
  }
  psVar16 = (short *)*param_2;
  iVar8 = 0;
  puVar10 = puStack_f8;
  do {
    bVar21 = iVar13 != iVar8;
    *(undefined4 *)puVar10 = 1;
    *(undefined4 *)((int)puVar10 + 4) = 0;
    iVar8 = iVar8 + 1;
    puVar10 = puVar10 + iVar7;
  } while (bVar21);
  if (psVar16 == (short *)0x0) {
    return;
  }
  sVar19 = -0x8000;
  piVar17 = aiStack_dc + iVar15;
  do {
    iVar15 = aiStack_dc[0];
    psVar4 = psVar16;
    if (param_4 == 0) {
      sVar1 = *psVar16;
      if (sVar19 < *psVar16) goto LAB_0002773a;
      while( true ) {
        aiStack_dc[0] = aiStack_dc[0] + 1;
        psVar4 = psVar4 + aiStack_64[0];
        if (aiStack_dc[0] == aiStack_a0[0]) break;
        sVar1 = *psVar4;
        if (sVar19 < *psVar4) {
LAB_0002773a:
          sVar19 = sVar1;
          piVar18 = aiStack_dc;
          puVar10 = puStack_f8;
          iVar8 = aiStack_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar8 + 1,iVar8 + 1),0x20);
            *puVar10 = uVar22;
            puVar10 = puVar10 + iVar7;
            if (piVar17 == piVar18) break;
            iVar8 = *piVar18;
          }
        }
      }
    }
    else {
      do {
        sVar1 = *psVar4;
        if (sVar19 <= sVar1) {
          piVar18 = aiStack_dc;
          puVar10 = puStack_f8;
          iVar8 = aiStack_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar8 + 1,iVar8 + 1),0x20);
            *puVar10 = uVar22;
            puVar10 = puVar10 + iVar7;
            sVar19 = sVar1;
            if (piVar18 == piVar17) break;
            iVar8 = *piVar18;
          }
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        psVar4 = psVar4 + aiStack_64[0];
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    iVar2 = 0;
    psVar16 = (short *)(aiStack_64[0] * 2 * (aiStack_a0[0] - iVar15) + (int)psVar16);
    iVar15 = aiStack_a0[0];
    piVar11 = aiStack_dc;
    iVar8 = aiStack_64[0];
    piVar18 = aiStack_64;
    do {
      piVar18 = piVar18 + 1;
      bVar21 = iVar2 == iVar13;
      iVar9 = iVar15 * iVar8;
      iVar2 = iVar2 + 1;
      piVar12 = piVar11 + 1;
      *piVar11 = 0;
      if (bVar21) {
        return;
      }
      iVar8 = *piVar18;
      iVar6 = *piVar12;
      iVar15 = aiStack_a0[iVar2];
      *piVar12 = iVar6 + 1;
      psVar16 = psVar16 + (iVar8 - iVar9);
      piVar11 = piVar12;
    } while (iVar6 + 1 == iVar15);
  } while( true );
}
