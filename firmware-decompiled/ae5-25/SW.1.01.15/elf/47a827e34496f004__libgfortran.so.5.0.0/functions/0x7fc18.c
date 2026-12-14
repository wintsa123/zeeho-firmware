// 功能：实现 _gfortran_sfindloc0_i1：处理相关业务逻辑；调用 FUN_00023b80、FUN_000229a8、FUN_000223d8、_gfortran_runtime_error，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sfindloc0_i1
// 地址：0x7fc18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sfindloc0_i1(undefined4 *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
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
    iVar5 = param_1[6];
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + iVar5;
    } while (iVar12 != iVar11);
    return;
  }
  iVar12 = (int)(char)param_2[4];
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar6 = (int *)*param_1;
  if (piVar6 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar6 = (int *)FUN_000229a8(iVar12,4);
    *param_1 = piVar6;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar6 = (int *)*param_1;
  }
  iVar5 = param_1[6];
  piVar4 = piVar6;
  iVar11 = 0;
  do {
    iVar7 = iVar11;
    *piVar4 = 0;
    piVar4 = piVar4 + iVar5;
    iVar11 = iVar7 + 1;
  } while (iVar12 != iVar7 + 1);
  piVar10 = &iStack_68;
  piVar4 = &iStack_a4;
  iVar14 = 1;
  iVar11 = 0;
  piVar13 = param_2;
  do {
    iVar3 = (piVar13[8] + 1) - piVar13[7];
    iVar1 = piVar13[6];
    piVar4 = piVar4 + 1;
    *piVar4 = iVar3;
    iVar14 = iVar3 * iVar14;
    piVar10 = piVar10 + 1;
    *piVar10 = iVar1;
    if (iVar3 < 1) {
      return;
    }
    bVar16 = iVar7 != iVar11;
    piVar13 = piVar13 + 3;
    iVar11 = iVar11 + 1;
  } while (bVar16);
  piVar4 = aiStack_e0;
  piVar13 = piVar4 + iVar12;
  piVar10 = aiStack_e0 + 1;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = 0;
  } while (piVar4 != piVar13);
  if (param_5 == 0) {
    pcVar8 = (char *)*param_2;
    do {
      bVar16 = false;
      iVar11 = aiStack_e0[1];
      do {
        if (*pcVar8 == param_3) {
          if (!bVar16) {
            iVar11 = aiStack_e0[1];
          }
          piVar4 = aiStack_e0 + 2;
          while( true ) {
            *piVar6 = iVar11 + 1;
            piVar6 = piVar6 + iVar5;
            if (piVar10 + iVar12 == piVar4) break;
            iVar11 = *piVar4;
            piVar4 = piVar4 + 1;
          }
          return;
        }
        iVar11 = iVar11 + 1;
        pcVar8 = pcVar8 + aiStack_64[0];
        bVar16 = true;
      } while (iVar11 != aiStack_a0[0]);
      piVar4 = aiStack_64;
      iVar1 = 0;
      aiStack_e0[1] = aiStack_a0[0];
      iVar11 = aiStack_64[0];
      iVar14 = aiStack_a0[0];
      piVar13 = piVar10;
      do {
        piVar4 = piVar4 + 1;
        bVar16 = iVar1 == iVar7;
        iVar3 = iVar14 * iVar11;
        iVar1 = iVar1 + 1;
        piVar15 = piVar13 + 1;
        *piVar13 = 0;
        if (bVar16) {
          return;
        }
        iVar2 = *piVar15;
        iVar14 = aiStack_a0[iVar1];
        iVar11 = *piVar4;
        *piVar15 = iVar2 + 1;
        pcVar8 = pcVar8 + (iVar11 - iVar3);
        piVar13 = piVar15;
      } while (iVar2 + 1 == iVar14);
    } while( true );
  }
  pcVar8 = (char *)(*param_2 + iVar14 + -1);
  do {
    bVar16 = false;
    iVar11 = aiStack_e0[1];
    do {
      if (*pcVar8 == param_3) {
        if (!bVar16) {
          iVar11 = aiStack_e0[1];
        }
        piVar4 = aiStack_a0;
        piVar10 = aiStack_e0 + 2;
        while( true ) {
          piVar4 = piVar4 + 1;
          *piVar6 = aiStack_a0[0] - iVar11;
          piVar6 = piVar6 + iVar5;
          if (aiStack_a0 + iVar12 == piVar4) break;
          aiStack_a0[0] = *piVar4;
          iVar11 = *piVar10;
          piVar10 = piVar10 + 1;
        }
        return;
      }
      iVar11 = iVar11 + 1;
      pcVar8 = pcVar8 + -aiStack_64[0];
      bVar16 = true;
    } while (iVar11 != aiStack_a0[0]);
    piVar4 = aiStack_64;
    iVar1 = 0;
    aiStack_e0[1] = aiStack_a0[0];
    iVar11 = aiStack_64[0];
    iVar14 = aiStack_a0[0];
    piVar13 = piVar10;
    do {
      piVar4 = piVar4 + 1;
      bVar16 = iVar1 == iVar7;
      iVar3 = iVar14 * iVar11;
      iVar1 = iVar1 + 1;
      piVar15 = piVar13 + 1;
      *piVar13 = 0;
      if (bVar16) {
        return;
      }
      iVar2 = *piVar15;
      iVar14 = aiStack_a0[iVar1];
      iVar11 = *piVar4;
      *piVar15 = iVar2 + 1;
      pcVar8 = pcVar8 + (iVar3 - iVar11);
      piVar13 = piVar15;
    } while (iVar2 + 1 == iVar14);
  } while( true );
}
