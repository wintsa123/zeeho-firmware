// 功能：实现 _gfortran_sfindloc0_i2：处理相关业务逻辑；调用 FUN_00023b80、FUN_000229a8、FUN_000223d8、_gfortran_runtime_error，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sfindloc0_i2
// 地址：0x801f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sfindloc0_i2(undefined4 *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  int aiStack_e0 [15];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_4 != (int *)0x0) && (*param_4 == 0)) {
    iVar12 = (int)(char)param_2[4];
    if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(0,"Rank of array needs to be > 0");
    }
    puVar9 = (undefined4 *)*param_1;
    if (puVar9 == (undefined4 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar12 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar9 = (undefined4 *)FUN_000229a8(iVar12,4);
      *param_1 = puVar9;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"FINDLOC");
      puVar9 = (undefined4 *)*param_1;
    }
    iVar4 = param_1[6];
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + iVar4;
    } while (iVar12 != iVar11);
    return;
  }
  iVar12 = (int)(char)param_2[4];
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar5 = (int *)FUN_000229a8(iVar12,4);
    *param_1 = piVar5;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar5 = (int *)*param_1;
  }
  iVar4 = param_1[6];
  piVar3 = piVar5;
  iVar11 = 0;
  do {
    iVar6 = iVar11;
    *piVar3 = 0;
    piVar3 = piVar3 + iVar4;
    iVar11 = iVar6 + 1;
  } while (iVar12 != iVar6 + 1);
  piVar10 = &iStack_68;
  piVar3 = &iStack_a4;
  iVar7 = 1;
  iVar11 = 0;
  piVar14 = param_2;
  do {
    iVar2 = (piVar14[8] + 1) - piVar14[7];
    iVar1 = piVar14[6];
    piVar3 = piVar3 + 1;
    *piVar3 = iVar2;
    iVar7 = iVar2 * iVar7;
    piVar10 = piVar10 + 1;
    *piVar10 = iVar1;
    if (iVar2 < 1) {
      return;
    }
    bVar16 = iVar6 != iVar11;
    piVar14 = piVar14 + 3;
    iVar11 = iVar11 + 1;
  } while (bVar16);
  piVar3 = aiStack_e0;
  piVar14 = piVar3 + iVar12;
  piVar10 = aiStack_e0 + 1;
  do {
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
  } while (piVar3 != piVar14);
  if (param_5 == 0) {
    psVar8 = (short *)*param_2;
    do {
      bVar16 = false;
      iVar11 = aiStack_e0[1];
      do {
        if (*psVar8 == param_3) {
          if (!bVar16) {
            iVar11 = aiStack_e0[1];
          }
          piVar3 = aiStack_e0 + 2;
          while( true ) {
            *piVar5 = iVar11 + 1;
            piVar5 = piVar5 + iVar4;
            if (piVar10 + iVar12 == piVar3) break;
            iVar11 = *piVar3;
            piVar3 = piVar3 + 1;
          }
          return;
        }
        iVar11 = iVar11 + 1;
        psVar8 = psVar8 + aiStack_64[0];
        bVar16 = true;
      } while (iVar11 != aiStack_a0[0]);
      piVar3 = aiStack_64;
      iVar1 = 0;
      aiStack_e0[1] = aiStack_a0[0];
      iVar11 = aiStack_a0[0];
      iVar7 = aiStack_64[0];
      piVar14 = piVar10;
      do {
        piVar3 = piVar3 + 1;
        bVar16 = iVar1 == iVar6;
        iVar2 = iVar11 * iVar7;
        iVar1 = iVar1 + 1;
        piVar15 = piVar14 + 1;
        *piVar14 = 0;
        if (bVar16) {
          return;
        }
        iVar7 = *piVar3;
        iVar13 = *piVar15;
        iVar11 = aiStack_a0[iVar1];
        *piVar15 = iVar13 + 1;
        psVar8 = psVar8 + (iVar7 - iVar2);
        piVar14 = piVar15;
      } while (iVar13 + 1 == iVar11);
    } while( true );
  }
  psVar8 = (short *)(*param_2 + (iVar7 + -1) * 2);
  do {
    bVar16 = false;
    iVar11 = aiStack_e0[1];
    do {
      if (*psVar8 == param_3) {
        if (!bVar16) {
          iVar11 = aiStack_e0[1];
        }
        piVar3 = aiStack_a0;
        piVar10 = aiStack_e0 + 2;
        while( true ) {
          piVar3 = piVar3 + 1;
          *piVar5 = aiStack_a0[0] - iVar11;
          piVar5 = piVar5 + iVar4;
          if (aiStack_a0 + iVar12 == piVar3) break;
          aiStack_a0[0] = *piVar3;
          iVar11 = *piVar10;
          piVar10 = piVar10 + 1;
        }
        return;
      }
      iVar11 = iVar11 + 1;
      psVar8 = psVar8 + -aiStack_64[0];
      bVar16 = true;
    } while (iVar11 != aiStack_a0[0]);
    piVar3 = aiStack_64;
    iVar1 = 0;
    aiStack_e0[1] = aiStack_a0[0];
    iVar11 = aiStack_a0[0];
    iVar7 = aiStack_64[0];
    piVar14 = piVar10;
    do {
      piVar3 = piVar3 + 1;
      bVar16 = iVar1 == iVar6;
      iVar2 = iVar11 * iVar7;
      iVar1 = iVar1 + 1;
      piVar15 = piVar14 + 1;
      *piVar14 = 0;
      if (bVar16) {
        return;
      }
      iVar7 = *piVar3;
      iVar13 = *piVar15;
      iVar11 = aiStack_a0[iVar1];
      *piVar15 = iVar13 + 1;
      psVar8 = psVar8 + (iVar2 - iVar7);
      piVar14 = piVar15;
    } while (iVar13 + 1 == iVar11);
  } while( true );
}
