// 功能：实现 _gfortran_smaxloc0_4_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、memcmp，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_smaxloc0_4_s1
// 地址：0x74c9c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxloc0_4_s1
               (undefined4 *param_1,int *param_2,int *param_3,int param_4,size_t param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  void *__s2;
  void *__s1;
  bool bVar14;
  int *piStack_100;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar12 = (int)(char)param_2[4];
    if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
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
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puVar9 = (undefined4 *)*param_1;
    }
    iVar7 = param_1[6];
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + iVar7;
    } while (iVar12 != iVar11);
    return;
  }
  iVar12 = (int)(char)param_2[4];
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_100 = (int *)*param_1;
  if (piStack_100 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[8] = iVar12 + -1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_100 = (int *)FUN_000229a8(iVar12,4);
    *param_1 = piStack_100;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    piStack_100 = (int *)*param_1;
  }
  iVar7 = param_1[6];
  piVar3 = &iStack_68;
  piVar2 = &iStack_a4;
  puVar9 = &uStack_e0;
  piVar4 = param_2;
  iVar11 = 0;
  while( true ) {
    iVar1 = piVar4[6];
    iVar10 = piVar4[7];
    iVar6 = piVar4[8];
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
    iVar10 = (iVar6 + 1) - iVar10;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar10;
    piVar3 = piVar3 + 1;
    *piVar3 = param_5 * iVar1;
    if (iVar10 < 1) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        *piStack_100 = 0;
        piStack_100 = piStack_100 + iVar7;
      } while (iVar12 != iVar11);
      return;
    }
    piVar4 = piVar4 + 3;
    if (iVar12 == iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  pvVar13 = (void *)*param_2;
  iVar1 = 0;
  piVar2 = piStack_100;
  do {
    bVar14 = iVar11 != iVar1;
    *piVar2 = 1;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + iVar7;
  } while (bVar14);
  if (pvVar13 == (void *)0x0) {
    return;
  }
  __s2 = (void *)0x0;
  do {
    iVar1 = aiStack_dc[0];
    __s1 = pvVar13;
    do {
      iVar6 = aiStack_dc[0];
      if (__s2 == (void *)0x0) {
LAB_000749ac:
        piVar2 = aiStack_dc;
        piVar3 = piStack_100;
        iVar10 = iVar6;
        while( true ) {
          piVar2 = piVar2 + 1;
          *piVar3 = iVar10 + 1;
          piVar3 = piVar3 + iVar7;
          if (aiStack_dc + iVar12 == piVar2) break;
          iVar10 = *piVar2;
        }
        __s2 = __s1;
      }
      else if (param_4 == 0) {
        iVar10 = memcmp(__s1,__s2,param_5);
        if (0 < iVar10) goto LAB_000749ac;
      }
      else {
        iVar10 = memcmp(__s1,__s2,param_5);
        if (-1 < iVar10) goto LAB_000749ac;
      }
      aiStack_dc[0] = iVar6 + 1;
      __s1 = (void *)((int)__s1 + aiStack_64[0]);
    } while (aiStack_dc[0] != aiStack_a0[0]);
    iVar10 = 0;
    pvVar13 = (void *)(aiStack_64[0] * (aiStack_a0[0] - iVar1) + (int)pvVar13);
    piVar3 = aiStack_dc;
    iVar1 = aiStack_64[0];
    iVar6 = aiStack_a0[0];
    piVar2 = aiStack_64;
    do {
      piVar2 = piVar2 + 1;
      bVar14 = iVar10 == iVar11;
      iVar5 = iVar6 * iVar1;
      iVar10 = iVar10 + 1;
      piVar4 = piVar3 + 1;
      *piVar3 = 0;
      if (bVar14) {
        return;
      }
      iVar8 = *piVar4;
      iVar6 = aiStack_a0[iVar10];
      iVar1 = *piVar2;
      *piVar4 = iVar8 + 1;
      pvVar13 = (void *)((int)pvVar13 + (iVar1 - iVar5));
      piVar3 = piVar4;
    } while (iVar8 + 1 == iVar6);
  } while( true );
}
