// 功能：实现 _gfortran_smaxloc0_4_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_smaxloc0_4_i4
// 地址：0x28088
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxloc0_4_i4(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int *piStack_f8;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar13 = (int)(char)param_2[4];
    if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar10 = (undefined4 *)*param_1;
    if (puVar10 == (undefined4 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar13 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar10 = (undefined4 *)FUN_000229a8(iVar13,4);
      *param_1 = puVar10;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puVar10 = (undefined4 *)*param_1;
    }
    iVar7 = param_1[6];
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + iVar7;
    } while (iVar13 != iVar11);
    return;
  }
  iVar13 = (int)(char)param_2[4];
  if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_f8 = (int *)*param_1;
  if (piStack_f8 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar13 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_f8 = (int *)FUN_000229a8(iVar13,4);
    *param_1 = piStack_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    piStack_f8 = (int *)*param_1;
  }
  iVar7 = param_1[6];
  piVar4 = &iStack_68;
  piVar3 = &iStack_a4;
  puVar10 = &uStack_e0;
  piVar5 = param_2;
  iVar11 = 0;
  while( true ) {
    iVar12 = piVar5[6];
    iVar8 = (piVar5[8] + 1) - piVar5[7];
    puVar10 = puVar10 + 1;
    *puVar10 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar8;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar12;
    if (iVar8 < 1) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        *piStack_f8 = 0;
        piStack_f8 = piStack_f8 + iVar7;
      } while (iVar13 != iVar11);
      return;
    }
    piVar5 = piVar5 + 3;
    if (iVar13 == iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  param_2 = (int *)*param_2;
  iVar8 = 0;
  piVar3 = piStack_f8;
  do {
    bVar14 = iVar11 != iVar8;
    *piVar3 = 1;
    iVar8 = iVar8 + 1;
    piVar3 = piVar3 + iVar7;
  } while (bVar14);
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar8 = -0x80000000;
  piVar3 = aiStack_dc + iVar13;
  do {
    iVar13 = aiStack_dc[0];
    if (param_4 == 0) {
      piVar4 = param_2;
      do {
        iVar12 = *piVar4;
        if (iVar8 < iVar12) {
          piVar5 = aiStack_dc;
          piVar2 = piStack_f8;
          iVar8 = aiStack_dc[0];
          while( true ) {
            piVar5 = piVar5 + 1;
            *piVar2 = iVar8 + 1;
            piVar2 = piVar2 + iVar7;
            if (piVar3 == piVar5) break;
            iVar8 = *piVar5;
          }
          iVar8 = iVar12;
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        piVar4 = piVar4 + aiStack_64[0];
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    else {
      piVar4 = param_2;
      do {
        iVar12 = *piVar4;
        if (iVar8 <= iVar12) {
          piVar5 = aiStack_dc;
          piVar2 = piStack_f8;
          iVar8 = aiStack_dc[0];
          while( true ) {
            piVar5 = piVar5 + 1;
            *piVar2 = iVar8 + 1;
            piVar2 = piVar2 + iVar7;
            if (piVar3 == piVar5) break;
            iVar8 = *piVar5;
          }
          iVar8 = iVar12;
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        piVar4 = piVar4 + aiStack_64[0];
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    param_2 = (int *)(aiStack_64[0] * 4 * (aiStack_a0[0] - iVar13) + (int)param_2);
    iVar1 = 0;
    iVar13 = aiStack_a0[0];
    piVar5 = aiStack_dc;
    iVar12 = aiStack_64[0];
    piVar4 = aiStack_64;
    do {
      piVar4 = piVar4 + 1;
      bVar14 = iVar1 == iVar11;
      iVar9 = iVar13 * iVar12;
      iVar1 = iVar1 + 1;
      piVar2 = piVar5 + 1;
      *piVar5 = 0;
      if (bVar14) {
        return;
      }
      iVar12 = *piVar4;
      iVar6 = *piVar2;
      iVar13 = aiStack_a0[iVar1];
      *piVar2 = iVar6 + 1;
      param_2 = param_2 + (iVar12 - iVar9);
      piVar5 = piVar2;
    } while (iVar6 + 1 == iVar13);
  } while( true );
}
