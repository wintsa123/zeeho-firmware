// 功能：实现 _gfortran_smaxloc0_4_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_000a0344，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_smaxloc0_4_s4
// 地址：0x7516c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxloc0_4_s4(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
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
  int iVar14;
  bool bVar15;
  int *piStack_104;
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
    iVar8 = param_1[6];
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + iVar8;
    } while (iVar13 != iVar11);
    return;
  }
  iVar13 = (int)(char)param_2[4];
  if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_104 = (int *)*param_1;
  if (piStack_104 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar13 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_104 = (int *)FUN_000229a8(iVar13,4);
    *param_1 = piStack_104;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    piStack_104 = (int *)*param_1;
  }
  iVar8 = param_1[6];
  piVar3 = &iStack_68;
  piVar5 = &iStack_a4;
  puVar10 = &uStack_e0;
  piVar4 = param_2;
  iVar11 = 0;
  while( true ) {
    iVar7 = piVar4[6];
    iVar9 = (piVar4[8] + 1) - piVar4[7];
    puVar10 = puVar10 + 1;
    *puVar10 = 0;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar9;
    piVar3 = piVar3 + 1;
    *piVar3 = param_5 * iVar7;
    if (iVar9 < 1) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        *piStack_104 = 0;
        piStack_104 = piStack_104 + iVar8;
      } while (iVar13 != iVar11);
      return;
    }
    piVar4 = piVar4 + 3;
    if (iVar13 == iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  iVar9 = *param_2;
  iVar7 = 0;
  piVar5 = piStack_104;
  do {
    bVar15 = iVar11 != iVar7;
    *piVar5 = 1;
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + iVar8;
  } while (bVar15);
  if (iVar9 == 0) {
    return;
  }
  iVar7 = 0;
  do {
    iVar6 = aiStack_dc[0];
    iVar14 = iVar9;
    do {
      iVar12 = aiStack_dc[0];
      if (iVar7 == 0) {
LAB_00074e6e:
        piVar5 = aiStack_dc;
        piVar3 = piStack_104;
        iVar7 = iVar12;
        while( true ) {
          piVar5 = piVar5 + 1;
          *piVar3 = iVar7 + 1;
          piVar3 = piVar3 + iVar8;
          if (aiStack_dc + iVar13 == piVar5) break;
          iVar7 = *piVar5;
        }
        iVar7 = iVar14;
      }
      else if (param_4 == 0) {
        iVar1 = FUN_000a0344(iVar14,iVar7,param_5);
        if (0 < iVar1) goto LAB_00074e6e;
      }
      else {
        iVar1 = FUN_000a0344(iVar14,iVar7,param_5);
        if (-1 < iVar1) goto LAB_00074e6e;
      }
      aiStack_dc[0] = iVar12 + 1;
      iVar14 = iVar14 + aiStack_64[0] * 4;
    } while (aiStack_dc[0] != aiStack_a0[0]);
    iVar12 = 0;
    iVar9 = aiStack_64[0] * 4 * (aiStack_a0[0] - iVar6) + iVar9;
    iVar6 = aiStack_64[0];
    piVar3 = aiStack_dc;
    iVar14 = aiStack_a0[0];
    piVar5 = aiStack_64;
    do {
      piVar5 = piVar5 + 1;
      bVar15 = iVar12 == iVar11;
      piVar4 = piVar3 + 1;
      *piVar3 = 0;
      iVar1 = iVar14 * iVar6;
      iVar12 = iVar12 + 1;
      if (bVar15) {
        return;
      }
      iVar6 = *piVar5;
      iVar2 = *piVar4;
      iVar14 = aiStack_a0[iVar12];
      *piVar4 = iVar2 + 1;
      iVar9 = iVar9 + (iVar6 - iVar1) * 4;
      piVar3 = piVar4;
    } while (iVar2 + 1 == iVar14);
  } while( true );
}
