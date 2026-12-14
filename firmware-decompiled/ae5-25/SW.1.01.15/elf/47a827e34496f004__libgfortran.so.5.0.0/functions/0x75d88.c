// 功能：实现 _gfortran_mminloc0_4_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、memcmp、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_4_s1
// 地址：0x75d88
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc0_4_s1
               (int *param_1,int *param_2,undefined4 *param_3,int param_4,size_t param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  char *pcVar14;
  void *pvVar15;
  int *piVar16;
  int iVar17;
  char *pcVar18;
  void *__s1;
  bool bVar19;
  int iStack_11c;
  int local_118 [5];
  int iStack_104;
  int *piStack_100;
  int iStack_fc;
  int iStack_f8;
  void *pvStack_f4;
  int *piStack_f0;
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
    iVar11 = (int)(char)param_2[4];
    iStack_104 = param_4;
    if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_100 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[6] = 1;
      param_1[8] = iVar11 + -1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_100 = (int *)FUN_000229a8(iVar11,4);
      *param_1 = (int)piStack_100;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      piStack_100 = (int *)*param_1;
    }
    iVar17 = param_1[6];
    piVar16 = &iStack_68;
    piVar3 = &iStack_a4;
    piVar1 = &iStack_e0;
    piVar4 = param_2;
    iStack_e4 = 0;
    while( true ) {
      iVar9 = piVar4[6];
      iVar5 = piVar4[7];
      iVar2 = piVar4[8];
      piVar1 = piVar1 + 1;
      *piVar1 = 0;
      iVar5 = (iVar2 + 1) - iVar5;
      piVar3 = piVar3 + 1;
      *piVar3 = iVar5;
      piVar16 = piVar16 + 1;
      *piVar16 = param_5 * iVar9;
      if (iVar5 < 1) {
        iVar9 = 0;
        do {
          iVar9 = iVar9 + 1;
          *piStack_100 = 0;
          piStack_100 = piStack_100 + iVar17;
        } while (iVar11 != iVar9);
        return;
      }
      piVar4 = piVar4 + 3;
      if (iVar11 == iStack_e4 + 1) break;
      iStack_e4 = iStack_e4 + 1;
    }
    pvVar13 = (void *)*param_2;
    iVar9 = 0;
    piVar1 = piStack_100;
    do {
      bVar19 = iStack_e4 != iVar9;
      *piVar1 = 1;
      iVar9 = iVar9 + 1;
      piVar1 = piVar1 + iVar17;
    } while (bVar19);
    if (pvVar13 == (void *)0x0) {
      return;
    }
    pvVar15 = (void *)0x0;
    iStack_fc = local_64[0];
    piStack_f0 = local_dc;
    piStack_ec = local_64 + 1;
    piStack_e8 = local_a0;
    do {
      iVar9 = iStack_fc;
      pvStack_f4 = pvVar13;
      iStack_f8 = local_dc[0];
      do {
        iVar2 = local_dc[0];
        if (pvVar15 == (void *)0x0) {
LAB_00075d0e:
          piVar1 = local_dc;
          piVar3 = piStack_100;
          iVar5 = iVar2;
          while( true ) {
            piVar1 = piVar1 + 1;
            *piVar3 = iVar5 + 1;
            piVar3 = piVar3 + iVar17;
            if (local_dc + iVar11 == piVar1) break;
            iVar5 = *piVar1;
          }
          pvVar15 = pvVar13;
        }
        else if (iStack_104 == 0) {
          iVar5 = memcmp(pvVar13,pvVar15,param_5);
          if (iVar5 < 0) goto LAB_00075d0e;
        }
        else {
          iVar5 = memcmp(pvVar13,pvVar15,param_5);
          if (iVar5 < 1) goto LAB_00075d0e;
        }
        local_dc[0] = iVar2 + 1;
        pvVar13 = (void *)((int)pvVar13 + iVar9);
      } while (local_dc[0] != local_a0[0]);
      iVar5 = 0;
      pvVar13 = (void *)(iStack_fc * (local_a0[0] - iStack_f8) + (int)pvStack_f4);
      piVar1 = piStack_f0;
      iVar9 = iStack_fc;
      iVar2 = local_a0[0];
      piVar3 = piStack_ec;
      do {
        bVar19 = iVar5 == iStack_e4;
        iVar10 = iVar2 * iVar9;
        iVar5 = iVar5 + 1;
        piVar16 = piVar1 + 1;
        *piVar1 = 0;
        if (bVar19) {
          return;
        }
        iVar6 = *piVar16;
        iVar2 = piStack_e8[iVar5];
        iVar9 = *piVar3;
        *piVar16 = iVar6 + 1;
        pvVar13 = (void *)((int)pvVar13 + (iVar9 - iVar10));
        piVar1 = piVar16;
        piVar3 = piVar3 + 1;
      } while (iVar6 + 1 == iVar2);
    } while( true );
  }
  iVar11 = (int)(char)param_2[4];
  if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar11 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar17 = FUN_000229a8(iVar11,4);
    *param_1 = iVar17;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
  }
  iVar17 = param_3[2];
  pcVar14 = (char *)*param_3;
  bVar19 = (iVar17 - 4U & 0xfffffffb) == 0;
  if ((bVar19 || iVar17 != 1) && (!bVar19 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  iVar9 = param_1[6];
  piVar16 = &iStack_a4;
  piVar3 = &iStack_e0;
  piVar1 = &iStack_11c;
  param_1 = (int *)*param_1;
  piVar4 = &iStack_68;
  piVar7 = param_2;
  iStack_11c = 0;
  while( true ) {
    iVar2 = piVar7[6];
    iVar5 = param_3[6];
    iVar10 = (piVar7[8] + 1) - piVar7[7];
    piVar1 = piVar1 + 1;
    *piVar1 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar10;
    piVar16 = piVar16 + 1;
    *piVar16 = param_5 * iVar2;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar17 * iVar5;
    if (iVar10 < 1) {
      iVar17 = 0;
      do {
        iVar17 = iVar17 + 1;
        *param_1 = 0;
        param_1 = param_1 + iVar9;
      } while (iVar11 != iVar17);
      return;
    }
    piVar7 = piVar7 + 3;
    param_3 = param_3 + 3;
    if (iVar11 == iStack_11c + 1) break;
    iStack_11c = iStack_11c + 1;
  }
  iVar17 = 0;
  pvVar13 = (void *)*param_2;
  piVar1 = param_1;
  do {
    bVar19 = iStack_11c != iVar17;
    *piVar1 = 0;
    iVar17 = iVar17 + 1;
    piVar1 = piVar1 + iVar9;
  } while (bVar19);
  if (pvVar13 == (void *)0x0) {
    return;
  }
  pvVar15 = (void *)0x0;
  do {
    iVar17 = local_118[0];
    pcVar18 = pcVar14;
    __s1 = pvVar13;
    do {
      iVar2 = local_118[0];
      if (*pcVar18 == '\0') goto LAB_00075ea6;
      if (pvVar15 == (void *)0x0) {
LAB_00075ed6:
        piVar1 = local_118;
        piVar3 = param_1;
        iVar5 = iVar2;
        while( true ) {
          piVar1 = piVar1 + 1;
          *piVar3 = iVar5 + 1;
          piVar3 = piVar3 + iVar9;
          if (local_118 + iVar11 == piVar1) break;
          iVar5 = *piVar1;
        }
        pvVar15 = __s1;
      }
      else if (param_4 == 0) {
        iVar5 = memcmp(__s1,pvVar15,param_5);
        if (iVar5 < 0) goto LAB_00075ed6;
      }
      else {
        iVar5 = memcmp(__s1,pvVar15,param_5);
        if (iVar5 < 1) goto LAB_00075ed6;
      }
LAB_00075ea6:
      local_118[0] = iVar2 + 1;
      pcVar18 = pcVar18 + local_64[0];
      __s1 = (void *)((int)__s1 + local_a0[0]);
    } while (local_118[0] != local_dc[0]);
    pvVar13 = (void *)((local_dc[0] - iVar17) * local_a0[0] + (int)pvVar13);
    pcVar14 = pcVar14 + (local_dc[0] - iVar17) * local_64[0];
    iVar10 = 0;
    piVar3 = local_118;
    iVar17 = local_64[0];
    iVar2 = local_a0[0];
    iVar5 = local_dc[0];
    piVar1 = local_a0;
    do {
      piVar1 = piVar1 + 1;
      bVar19 = iVar10 == iStack_11c;
      iVar12 = iVar5 * iVar2;
      iVar10 = iVar10 + 1;
      iVar6 = iVar17 * iVar5;
      piVar16 = piVar3 + 1;
      *piVar3 = 0;
      if (bVar19) {
        return;
      }
      iVar8 = *piVar16;
      iVar5 = local_dc[iVar10];
      iVar2 = *piVar1;
      iVar17 = local_64[iVar10];
      *piVar16 = iVar8 + 1;
      pvVar13 = (void *)((int)pvVar13 + (iVar2 - iVar12));
      pcVar14 = pcVar14 + (iVar17 - iVar6);
      piVar3 = piVar16;
    } while (iVar8 + 1 == iVar5);
  } while( true );
}
