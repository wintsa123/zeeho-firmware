// 功能：实现 _gfortran_sfindloc0_s4：处理相关业务逻辑；调用 FUN_00023b80、FUN_000229a8、FUN_000223d8、_gfortran_runtime_error、_gfortran_compare_string_char4，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sfindloc0_s4
// 地址：0x831ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sfindloc0_s4
               (undefined4 *param_1,int *param_2,undefined4 param_3,int *param_4,int param_5,
               int param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  int aiStack_e0 [15];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_4 != (int *)0x0) && (*param_4 == 0)) {
    iVar13 = (int)(char)param_2[4];
    if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(0,"Rank of array needs to be > 0");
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
      FUN_000223d8(param_1,param_2,"FINDLOC");
      puVar10 = (undefined4 *)*param_1;
    }
    iVar6 = param_1[6];
    iVar12 = 0;
    do {
      iVar12 = iVar12 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + iVar6;
    } while (iVar13 != iVar12);
    return;
  }
  iVar13 = (int)(char)param_2[4];
  if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar14 = (int *)*param_1;
  if (piVar14 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[8] = iVar13 + -1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar14 = (int *)FUN_000229a8(iVar13,4);
    *param_1 = piVar14;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar14 = (int *)*param_1;
  }
  iVar6 = param_1[6];
  piVar4 = piVar14;
  iVar12 = 0;
  do {
    iVar7 = iVar12;
    *piVar4 = 0;
    piVar4 = piVar4 + iVar6;
    iVar12 = iVar7 + 1;
  } while (iVar13 != iVar7 + 1);
  piVar2 = &iStack_68;
  piVar4 = &iStack_a4;
  iVar12 = 1;
  iVar1 = 0;
  piVar8 = param_2;
  do {
    iVar5 = (piVar8[8] + 1) - piVar8[7];
    iVar11 = piVar8[6];
    piVar4 = piVar4 + 1;
    *piVar4 = iVar5;
    iVar12 = iVar5 * iVar12;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar11;
    if (iVar5 < 1) {
      return;
    }
    bVar15 = iVar7 != iVar1;
    piVar8 = piVar8 + 3;
    iVar1 = iVar1 + 1;
  } while (bVar15);
  piVar4 = aiStack_e0;
  piVar2 = piVar4 + iVar13;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = 0;
  } while (piVar4 != piVar2);
  if (param_5 == 0) {
    iVar12 = *param_2;
    do {
      do {
        iVar1 = aiStack_e0[1];
        iVar5 = _gfortran_compare_string_char4(param_6,iVar12,param_7,param_3);
        if (iVar5 == 0) {
          piVar4 = aiStack_e0 + 2;
          while( true ) {
            *piVar14 = iVar1 + 1;
            piVar14 = piVar14 + iVar6;
            if (aiStack_e0 + iVar13 + 1 == piVar4) break;
            iVar1 = *piVar4;
            piVar4 = piVar4 + 1;
          }
          return;
        }
        aiStack_e0[1] = iVar1 + 1;
        iVar12 = iVar12 + param_6 * aiStack_64[0] * 4;
      } while (aiStack_e0[1] != aiStack_a0[0]);
      iVar11 = 0;
      iVar1 = aiStack_a0[0];
      piVar4 = aiStack_e0 + 2;
      iVar5 = aiStack_64[0];
      do {
        bVar15 = iVar11 == iVar7;
        piVar4[-1] = 0;
        iVar3 = iVar1 * iVar5;
        iVar11 = iVar11 + 1;
        if (bVar15) {
          return;
        }
        iVar5 = aiStack_64[iVar11];
        iVar9 = *piVar4;
        iVar1 = aiStack_a0[iVar11];
        *piVar4 = iVar9 + 1;
        iVar12 = iVar12 + param_6 * (iVar5 - iVar3) * 4;
        piVar4 = piVar4 + 1;
      } while (iVar9 + 1 == iVar1);
    } while( true );
  }
  iVar12 = param_6 * 4 * (iVar12 + -1) + *param_2;
  do {
    do {
      iVar1 = aiStack_e0[1];
      iVar5 = _gfortran_compare_string_char4(param_6,iVar12,param_7,param_3);
      if (iVar5 == 0) {
        piVar4 = aiStack_a0;
        piVar2 = aiStack_e0 + 2;
        while( true ) {
          piVar4 = piVar4 + 1;
          *piVar14 = aiStack_a0[0] - iVar1;
          piVar14 = piVar14 + iVar6;
          if (aiStack_a0 + iVar13 == piVar4) break;
          aiStack_a0[0] = *piVar4;
          iVar1 = *piVar2;
          piVar2 = piVar2 + 1;
        }
        return;
      }
      aiStack_e0[1] = iVar1 + 1;
      iVar12 = iVar12 + param_6 * aiStack_64[0] * -4;
    } while (aiStack_e0[1] != aiStack_a0[0]);
    iVar11 = 0;
    iVar1 = aiStack_64[0];
    iVar5 = aiStack_a0[0];
    piVar4 = aiStack_e0 + 2;
    do {
      bVar15 = iVar11 == iVar7;
      piVar4[-1] = 0;
      iVar3 = iVar5 * iVar1;
      iVar11 = iVar11 + 1;
      if (bVar15) {
        return;
      }
      iVar1 = aiStack_64[iVar11];
      iVar9 = *piVar4;
      iVar5 = aiStack_a0[iVar11];
      *piVar4 = iVar9 + 1;
      iVar12 = param_6 * 4 * (iVar3 - iVar1) + iVar12;
      piVar4 = piVar4 + 1;
    } while (iVar9 + 1 == iVar5);
  } while( true );
}
