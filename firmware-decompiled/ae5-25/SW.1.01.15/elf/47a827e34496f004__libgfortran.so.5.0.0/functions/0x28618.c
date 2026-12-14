// 功能：实现 _gfortran_smaxloc0_8_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_smaxloc0_8_i4
// 地址：0x28618
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxloc0_8_i4(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 *puStack_f8;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  undefined4 uStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar16 = (int)*(char *)(param_2 + 4);
    if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar10 = (undefined8 *)*param_1;
    if (puVar10 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar16 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar10 = (undefined8 *)FUN_000229a8(iVar16,8);
      *param_1 = puVar10;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puVar10 = (undefined8 *)*param_1;
    }
    iVar7 = param_1[6];
    iVar14 = 0;
    do {
      iVar14 = iVar14 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + iVar7;
    } while (iVar16 != iVar14);
    return;
  }
  iVar16 = (int)*(char *)(param_2 + 4);
  if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  puStack_f8 = (undefined8 *)*param_1;
  if (puStack_f8 == (undefined8 *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar16 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    puStack_f8 = (undefined8 *)FUN_000229a8(iVar16,8);
    *param_1 = puStack_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    puStack_f8 = (undefined8 *)*param_1;
  }
  iVar7 = param_1[6];
  puVar18 = &uStack_68;
  piVar17 = &iStack_a4;
  puVar2 = &uStack_e0;
  puVar4 = param_2;
  iVar14 = 0;
  while( true ) {
    uVar15 = puVar4[6];
    iVar8 = (puVar4[8] + 1) - puVar4[7];
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    piVar17 = piVar17 + 1;
    *piVar17 = iVar8;
    puVar18 = puVar18 + 1;
    *puVar18 = uVar15;
    if (iVar8 < 1) {
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        *puStack_f8 = 0;
        puStack_f8 = puStack_f8 + iVar7;
      } while (iVar16 != iVar14);
      return;
    }
    puVar4 = puVar4 + 3;
    if (iVar16 == iVar14 + 1) break;
    iVar14 = iVar14 + 1;
  }
  piVar17 = (int *)*param_2;
  iVar8 = 0;
  puVar10 = puStack_f8;
  do {
    bVar19 = iVar14 != iVar8;
    *(undefined4 *)puVar10 = 1;
    *(undefined4 *)((int)puVar10 + 4) = 0;
    iVar8 = iVar8 + 1;
    puVar10 = puVar10 + iVar7;
  } while (bVar19);
  if (piVar17 == (int *)0x0) {
    return;
  }
  iVar8 = -0x80000000;
  piVar5 = aiStack_dc + iVar16;
  do {
    iVar16 = aiStack_dc[0];
    piVar3 = piVar17;
    if (param_4 == 0) {
      iVar11 = *piVar17;
      if (iVar8 < iVar11) goto LAB_00028230;
      while( true ) {
        aiStack_dc[0] = aiStack_dc[0] + 1;
        piVar3 = piVar3 + aiStack_64[0];
        if (aiStack_dc[0] == aiStack_a0[0]) break;
        iVar11 = *piVar3;
        if (iVar8 < iVar11) {
LAB_00028230:
          piVar12 = aiStack_dc;
          puVar10 = puStack_f8;
          iVar8 = aiStack_dc[0];
          while( true ) {
            piVar12 = piVar12 + 1;
            uVar20 = VectorShiftRight(CONCAT44(iVar8 + 1,iVar8 + 1),0x20);
            *puVar10 = uVar20;
            puVar10 = puVar10 + iVar7;
            if (piVar5 == piVar12) break;
            iVar8 = *piVar12;
          }
          iVar8 = iVar11;
        }
      }
    }
    else {
      do {
        iVar11 = *piVar3;
        if (iVar8 <= iVar11) {
          piVar12 = aiStack_dc;
          puVar10 = puStack_f8;
          iVar8 = aiStack_dc[0];
          while( true ) {
            piVar12 = piVar12 + 1;
            uVar20 = VectorShiftRight(CONCAT44(iVar8 + 1,iVar8 + 1),0x20);
            *puVar10 = uVar20;
            puVar10 = puVar10 + iVar7;
            if (piVar12 == piVar5) break;
            iVar8 = *piVar12;
          }
          iVar8 = iVar11;
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        piVar3 = piVar3 + aiStack_64[0];
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    iVar1 = 0;
    piVar17 = (int *)(aiStack_64[0] * 4 * (aiStack_a0[0] - iVar16) + (int)piVar17);
    iVar16 = aiStack_a0[0];
    piVar12 = aiStack_dc;
    iVar11 = aiStack_64[0];
    piVar3 = aiStack_64;
    do {
      piVar3 = piVar3 + 1;
      bVar19 = iVar1 == iVar14;
      iVar9 = iVar16 * iVar11;
      iVar1 = iVar1 + 1;
      piVar13 = piVar12 + 1;
      *piVar12 = 0;
      if (bVar19) {
        return;
      }
      iVar11 = *piVar3;
      iVar6 = *piVar13;
      iVar16 = aiStack_a0[iVar1];
      *piVar13 = iVar6 + 1;
      piVar17 = piVar17 + (iVar11 - iVar9);
      piVar12 = piVar13;
    } while (iVar6 + 1 == iVar16);
  } while( true );
}
