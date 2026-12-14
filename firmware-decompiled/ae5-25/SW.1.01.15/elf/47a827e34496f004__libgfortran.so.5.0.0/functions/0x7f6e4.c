// 功能：实现 _gfortran_findloc0_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_findloc0_i1
// 地址：0x7f6e4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc0_i1(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar11 = (int)(char)param_2[4];
  if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar11 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar5 = (int *)FUN_000229a8(iVar11,4);
    *param_1 = piVar5;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar5 = (int *)*param_1;
  }
  iVar9 = param_1[6];
  piVar4 = piVar5;
  iVar14 = 0;
  do {
    iVar6 = iVar14;
    *piVar4 = 0;
    piVar4 = piVar4 + iVar9;
    iVar14 = iVar6 + 1;
  } while (iVar11 != iVar6 + 1);
  piVar8 = &iStack_68;
  piVar4 = &iStack_a4;
  iVar12 = 1;
  iVar14 = 0;
  piVar10 = param_2;
  do {
    iVar3 = (piVar10[8] + 1) - piVar10[7];
    iVar1 = piVar10[6];
    piVar4 = piVar4 + 1;
    *piVar4 = iVar3;
    iVar12 = iVar3 * iVar12;
    piVar8 = piVar8 + 1;
    *piVar8 = iVar1;
    if (iVar3 < 1) {
      return;
    }
    bVar15 = iVar6 != iVar14;
    piVar10 = piVar10 + 3;
    iVar14 = iVar14 + 1;
  } while (bVar15);
  piVar4 = aiStack_e0;
  piVar10 = piVar4 + iVar11;
  piVar8 = aiStack_e0 + 1;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = 0;
  } while (piVar4 != piVar10);
  if (param_4 == 0) {
    pcVar7 = (char *)*param_2;
    do {
      bVar15 = false;
      iVar14 = aiStack_e0[1];
      do {
        if (*pcVar7 == param_3) {
          if (!bVar15) {
            iVar14 = aiStack_e0[1];
          }
          piVar4 = aiStack_e0 + 2;
          while( true ) {
            *piVar5 = iVar14 + 1;
            piVar5 = piVar5 + iVar9;
            if (piVar8 + iVar11 == piVar4) break;
            iVar14 = *piVar4;
            piVar4 = piVar4 + 1;
          }
          return;
        }
        iVar14 = iVar14 + 1;
        pcVar7 = pcVar7 + local_64[0];
        bVar15 = true;
      } while (iVar14 != local_a0[0]);
      piVar4 = local_64;
      iVar1 = 0;
      aiStack_e0[1] = local_a0[0];
      iVar14 = local_64[0];
      iVar12 = local_a0[0];
      piVar10 = piVar8;
      do {
        piVar4 = piVar4 + 1;
        bVar15 = iVar1 == iVar6;
        iVar3 = iVar12 * iVar14;
        iVar1 = iVar1 + 1;
        piVar13 = piVar10 + 1;
        *piVar10 = 0;
        if (bVar15) {
          return;
        }
        iVar2 = *piVar13;
        iVar12 = local_a0[iVar1];
        iVar14 = *piVar4;
        *piVar13 = iVar2 + 1;
        pcVar7 = pcVar7 + (iVar14 - iVar3);
        piVar10 = piVar13;
      } while (iVar2 + 1 == iVar12);
    } while( true );
  }
  pcVar7 = (char *)(*param_2 + iVar12 + -1);
  do {
    bVar15 = false;
    iVar14 = aiStack_e0[1];
    do {
      if (*pcVar7 == param_3) {
        if (!bVar15) {
          iVar14 = aiStack_e0[1];
        }
        piVar4 = local_a0;
        piVar8 = aiStack_e0 + 2;
        while( true ) {
          piVar4 = piVar4 + 1;
          *piVar5 = local_a0[0] - iVar14;
          piVar5 = piVar5 + iVar9;
          if (local_a0 + iVar11 == piVar4) break;
          local_a0[0] = *piVar4;
          iVar14 = *piVar8;
          piVar8 = piVar8 + 1;
        }
        return;
      }
      iVar14 = iVar14 + 1;
      pcVar7 = pcVar7 + -local_64[0];
      bVar15 = true;
    } while (iVar14 != local_a0[0]);
    piVar4 = local_64;
    iVar1 = 0;
    aiStack_e0[1] = local_a0[0];
    iVar14 = local_64[0];
    iVar12 = local_a0[0];
    piVar10 = piVar8;
    do {
      piVar4 = piVar4 + 1;
      bVar15 = iVar1 == iVar6;
      iVar3 = iVar12 * iVar14;
      iVar1 = iVar1 + 1;
      piVar13 = piVar10 + 1;
      *piVar10 = 0;
      if (bVar15) {
        return;
      }
      iVar2 = *piVar13;
      iVar12 = local_a0[iVar1];
      iVar14 = *piVar4;
      *piVar13 = iVar2 + 1;
      pcVar7 = pcVar7 + (iVar3 - iVar14);
      piVar10 = piVar13;
    } while (iVar2 + 1 == iVar12);
  } while( true );
}
