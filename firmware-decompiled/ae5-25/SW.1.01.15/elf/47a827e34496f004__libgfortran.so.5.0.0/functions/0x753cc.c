// 功能：实现 _gfortran_mmaxloc0_8_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、memcmp、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_8_s1
// 地址：0x753cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc0_8_s1
               (int *param_1,int *param_2,undefined4 *param_3,int param_4,size_t param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int ***pppiVar5;
  int ***pppiVar6;
  int *piVar7;
  int iVar8;
  undefined4 ***pppuVar9;
  undefined4 ***pppuVar10;
  int **ppiVar11;
  undefined4 **ppuVar12;
  int iVar13;
  char *pcVar14;
  void *pvVar15;
  int iVar16;
  int **ppiVar17;
  int *piVar18;
  int iVar19;
  void *pvVar20;
  char *pcVar21;
  void *__s1;
  int **ppiVar22;
  int *piVar23;
  bool bVar24;
  undefined4 ***local_11c;
  int **local_118 [5];
  int iStack_104;
  int *piStack_100;
  int iStack_fc;
  int **ppiStack_f8;
  void *pvStack_f4;
  undefined4 ***pppuStack_f0;
  int *piStack_ec;
  undefined4 ***pppuStack_e8;
  int iStack_e4;
  int iStack_e0;
  int **local_dc [14];
  int iStack_a4;
  int **local_a0;
  int aiStack_9c [13];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar16 = (int)(char)param_2[4];
    iStack_104 = param_4;
    if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_100 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[6] = 1;
      param_1[8] = iVar16 + -1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_100 = (int *)FUN_000229a8(iVar16,8);
      *param_1 = (int)piStack_100;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      piStack_100 = (int *)*param_1;
    }
    iVar19 = param_1[6];
    piVar18 = &iStack_68;
    piVar23 = &iStack_a4;
    piVar2 = &iStack_e0;
    piVar7 = param_2;
    iStack_e4 = 0;
    while( true ) {
      iVar1 = piVar7[6];
      iVar4 = piVar7[7];
      iVar3 = piVar7[8];
      piVar2 = piVar2 + 1;
      *piVar2 = 0;
      iVar4 = (iVar3 + 1) - iVar4;
      piVar23 = piVar23 + 1;
      *piVar23 = iVar4;
      piVar18 = piVar18 + 1;
      *piVar18 = param_5 * iVar1;
      if (iVar4 < 1) {
        iVar1 = 0;
        do {
          iVar1 = iVar1 + 1;
          piStack_100[0] = 0;
          piStack_100[1] = 0;
          piStack_100 = piStack_100 + iVar19 * 2;
        } while (iVar16 != iVar1);
        return;
      }
      piVar7 = piVar7 + 3;
      if (iVar16 == iStack_e4 + 1) break;
      iStack_e4 = iStack_e4 + 1;
    }
    pvVar15 = (void *)*param_2;
    iVar1 = 0;
    piVar2 = piStack_100;
    do {
      bVar24 = iStack_e4 != iVar1;
      piVar2[0] = 1;
      piVar2[1] = 0;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + iVar19 * 2;
    } while (bVar24);
    if (pvVar15 == (void *)0x0) {
      return;
    }
    pvVar20 = (void *)0x0;
    iStack_fc = local_64[0];
    pppuStack_f0 = local_dc;
    piStack_ec = local_64 + 1;
    pppuStack_e8 = &local_a0;
    do {
      iVar1 = iStack_fc;
      pvStack_f4 = pvVar15;
      ppiStack_f8 = local_dc[0];
      do {
        ppiVar17 = local_dc[0];
        if (pvVar20 == (void *)0x0) {
LAB_00075340:
          ppiVar22 = ppiVar17;
          piVar2 = piStack_100;
          pppuVar9 = (undefined4 ***)((int)local_dc + 4);
          while( true ) {
            *piVar2 = (int)ppiVar22 + 1;
            piVar2[1] = (int)ppiVar22 + 1 >> 0x1f;
            piVar2 = piVar2 + iVar19 * 2;
            if (local_dc + iVar16 == pppuVar9) break;
            ppiVar22 = *pppuVar9;
            pppuVar9 = pppuVar9 + 1;
          }
          pvVar20 = pvVar15;
        }
        else if (iStack_104 == 0) {
          iVar3 = memcmp(pvVar15,pvVar20,param_5);
          if (0 < iVar3) goto LAB_00075340;
        }
        else {
          iVar3 = memcmp(pvVar15,pvVar20,param_5);
          if (-1 < iVar3) goto LAB_00075340;
        }
        local_dc[0] = (int **)((int)ppiVar17 + 1);
        pvVar15 = (void *)((int)pvVar15 + iVar1);
      } while (local_dc[0] != local_a0);
      iVar3 = 0;
      pvVar15 = (void *)(iStack_fc * ((int)local_a0 - (int)ppiStack_f8) + (int)pvStack_f4);
      pppuVar9 = pppuStack_f0;
      iVar1 = iStack_fc;
      ppiVar17 = local_a0;
      piVar2 = piStack_ec;
      do {
        bVar24 = iVar3 == iStack_e4;
        iVar4 = (int)ppiVar17 * iVar1;
        iVar3 = iVar3 + 1;
        pppuVar10 = pppuVar9 + 1;
        *pppuVar9 = (undefined4 **)0x0;
        if (bVar24) {
          return;
        }
        ppuVar12 = *pppuVar10;
        ppiVar17 = pppuStack_e8[iVar3];
        iVar1 = *piVar2;
        *pppuVar10 = (int **)((int)ppuVar12 + 1);
        pvVar15 = (void *)((int)pvVar15 + (iVar1 - iVar4));
        pppuVar9 = pppuVar10;
        piVar2 = piVar2 + 1;
      } while ((int **)((int)ppuVar12 + 1) == ppiVar17);
    } while( true );
  }
  iVar16 = (int)(char)param_2[4];
  if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar16 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar19 = FUN_000229a8(iVar16,8);
    *param_1 = iVar19;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar19 = param_3[2];
  pcVar14 = (char *)*param_3;
  bVar24 = (iVar19 - 4U & 0xfffffffb) == 0;
  if ((bVar24 || iVar19 != 1) && (!bVar24 && iVar19 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  iVar3 = param_1[6];
  param_1 = (int *)*param_1;
  piVar18 = &iStack_a4;
  piVar2 = &iStack_68;
  piVar23 = &iStack_e0;
  pppiVar5 = (int ***)&local_11c;
  piVar7 = param_2;
  iVar1 = 0;
  while( true ) {
    iVar13 = piVar7[8];
    iVar4 = piVar7[6];
    iVar8 = param_3[6];
    pppiVar5 = pppiVar5 + 1;
    *pppiVar5 = (int **)0x0;
    iVar13 = (iVar13 + 1) - piVar7[7];
    piVar2 = piVar2 + 1;
    *piVar2 = iVar19 * iVar8;
    piVar23 = piVar23 + 1;
    *piVar23 = iVar13;
    piVar18 = piVar18 + 1;
    *piVar18 = param_5 * iVar4;
    if (iVar13 < 1) {
      iVar19 = 0;
      do {
        iVar19 = iVar19 + 1;
        param_1[0] = 0;
        param_1[1] = 0;
        param_1 = param_1 + iVar3 * 2;
      } while (iVar16 != iVar19);
      return;
    }
    piVar7 = piVar7 + 3;
    param_3 = param_3 + 3;
    if (iVar16 == iVar1 + 1) break;
    iVar1 = iVar1 + 1;
  }
  iVar19 = 0;
  pvVar15 = (void *)*param_2;
  piVar2 = param_1;
  do {
    bVar24 = iVar1 != iVar19;
    piVar2[0] = 0;
    piVar2[1] = 0;
    iVar19 = iVar19 + 1;
    piVar2 = piVar2 + iVar3 * 2;
  } while (bVar24);
  if (pvVar15 == (void *)0x0) {
    return;
  }
  pvVar20 = (void *)0x0;
  local_11c = local_dc;
  do {
    ppiVar17 = local_118[0];
    pcVar21 = pcVar14;
    __s1 = pvVar15;
    do {
      ppiVar22 = local_118[0];
      if (*pcVar21 == '\0') goto LAB_000754f6;
      if (pvVar20 == (void *)0x0) {
LAB_00075526:
        pppiVar5 = local_118;
        ppiVar11 = ppiVar22;
        piVar2 = param_1;
        while( true ) {
          pppiVar5 = (int ***)((int)pppiVar5 + 4);
          *piVar2 = (int)ppiVar11 + 1;
          piVar2[1] = (int)ppiVar11 + 1 >> 0x1f;
          piVar2 = piVar2 + iVar3 * 2;
          if (local_118 + iVar16 == pppiVar5) break;
          ppiVar11 = *pppiVar5;
        }
        pvVar20 = __s1;
      }
      else if (param_4 == 0) {
        iVar19 = memcmp(__s1,pvVar20,param_5);
        if (0 < iVar19) goto LAB_00075526;
      }
      else {
        iVar19 = memcmp(__s1,pvVar20,param_5);
        if (-1 < iVar19) goto LAB_00075526;
      }
LAB_000754f6:
      local_118[0] = (int **)((int)ppiVar22 + 1);
      __s1 = (void *)((int)__s1 + (int)local_a0);
      pcVar21 = pcVar21 + local_64[0];
    } while (local_118[0] != local_dc[0]);
    pcVar14 = pcVar14 + ((int)local_dc[0] - (int)ppiVar17) * local_64[0];
    pvVar15 = (void *)(((int)local_dc[0] - (int)ppiVar17) * (int)local_a0 + (int)pvVar15);
    iVar4 = 0;
    pppiVar5 = local_118;
    iVar19 = local_64[0];
    ppiVar17 = local_a0;
    piVar2 = aiStack_9c;
    ppiVar22 = local_dc[0];
    do {
      bVar24 = iVar4 == iVar1;
      iVar13 = (int)ppiVar22 * (int)ppiVar17;
      iVar4 = iVar4 + 1;
      iVar8 = iVar19 * (int)ppiVar22;
      pppiVar6 = pppiVar5 + 1;
      *pppiVar5 = (int **)0x0;
      if (bVar24) {
        return;
      }
      ppiVar11 = *pppiVar6;
      ppiVar22 = local_11c[iVar4];
      ppiVar17 = (int **)*piVar2;
      iVar19 = local_64[iVar4];
      *pppiVar6 = (int **)((int)ppiVar11 + 1);
      pvVar15 = (void *)((int)pvVar15 + ((int)ppiVar17 - iVar13));
      pcVar14 = pcVar14 + (iVar19 - iVar8);
      pppiVar5 = pppiVar6;
      piVar2 = piVar2 + 1;
    } while ((int **)((int)ppiVar11 + 1) == ppiVar22);
  } while( true );
}
