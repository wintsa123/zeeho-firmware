// 功能：实现 _gfortran_maxloc1_4_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、memcmp，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_00077034，根据条件分支处理。
// 名称：_gfortran_maxloc1_4_s1
// 地址：0x76f08
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_4_s1(int *param_1,int *param_2,int *param_3,int param_4,size_t param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  void *__s2;
  int iVar12;
  int iVar13;
  void *pvVar14;
  void *__s1;
  int *piVar15;
  int iVar16;
  int iVar17;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar3 = *param_3;
  cVar2 = (char)param_2[4];
  iVar6 = (int)cVar2;
  iVar8 = iVar3 + -1;
  if (iVar6 < iVar3 || iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar11 = iVar6 + -1;
  iVar12 = param_2[iVar8 * 3 + 8];
  iVar17 = param_2[iVar8 * 3 + 6];
  iVar13 = param_2[iVar8 * 3 + 7];
  if (iVar8 != 0) {
    piVar10 = aiStack_a4;
    piVar4 = param_2;
    piVar9 = local_dc;
    do {
      piVar5 = piVar4 + 3;
      iVar8 = piVar4[8];
      piVar10 = piVar10 + 1;
      *piVar10 = param_5 * piVar4[6];
      iVar8 = (iVar8 + 1) - piVar4[7];
      if (iVar8 < 0) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar8;
      }
      piVar4 = piVar5;
      piVar9 = piVar9 + 1;
    } while (piVar5 != param_2 + iVar3 * 3 + -3);
  }
  if (iVar3 < iVar6) {
    piVar10 = aiStack_a4 + iVar3 + 0x3fffffff;
    piVar4 = param_2 + iVar3 * 3;
    piVar9 = local_dc + iVar3 + 0x3fffffff;
    do {
      piVar5 = piVar4 + 3;
      iVar3 = piVar4[8];
      piVar10 = piVar10 + 1;
      *piVar10 = param_5 * piVar4[6];
      iVar3 = (iVar3 + 1) - piVar4[7];
      if (iVar3 < 0) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar3;
      }
      piVar4 = piVar5;
      piVar9 = piVar9 + 1;
    } while (piVar5 != param_2 + (short)cVar2 * 3);
  }
  if (*param_1 == 0) {
    if (iVar11 < 1) {
      *(char *)(param_1 + 4) = (char)iVar11;
      param_1[1] = 0;
      iVar3 = local_dc[iVar6 + -2];
      iVar6 = param_1[(iVar6 + -2) * 3 + 6];
      piVar10 = (int *)FUN_000229a8(iVar6 * iVar3,4);
      *param_1 = (int)piVar10;
      if (iVar6 * iVar3 != 0) goto LAB_00077034;
LAB_000771a0:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar10 = aiStack_2e4 + 0x81;
    iVar3 = 1;
    piVar4 = param_1;
    while( true ) {
      piVar10 = piVar10 + 1;
      iVar8 = *piVar10;
      piVar4[6] = iVar3;
      piVar4[7] = 0;
      piVar4[8] = iVar8 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar4 + 3) break;
      iVar3 = iVar3 * iVar8;
      piVar4 = piVar4 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar11;
    param_1[1] = 0;
    iVar8 = local_dc[iVar6 + -2];
    iVar6 = param_1[(iVar6 + -2) * 3 + 6];
    iVar3 = FUN_000229a8(iVar6 * iVar8,4);
    *param_1 = iVar3;
    if (iVar6 * iVar8 == 0) goto LAB_000771a0;
  }
  else {
    if ((char)param_1[4] != iVar11) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar11);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar11 < 1) {
      piVar10 = (int *)*param_1;
      goto LAB_00077034;
    }
  }
  piVar9 = aiStack_2e4 + 0x81;
  iVar3 = 0;
  piVar10 = aiStack_2e4 + 0x72;
  piVar4 = &iStack_68;
  piVar5 = param_1;
  do {
    piVar9 = piVar9 + 1;
    iVar8 = *piVar9;
    iVar6 = piVar5[6];
    piVar10 = piVar10 + 1;
    *piVar10 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar6;
    if (iVar8 < 1) {
      return;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 3;
  } while (iVar3 < iVar11);
  piVar10 = (int *)*param_1;
LAB_00077034:
  pvVar14 = (void *)*param_2;
  uVar7 = (iVar12 + 1) - iVar13;
  aiStack_2e4[0x72] = uVar7 & ~((int)uVar7 >> 0x1f);
  iVar3 = aiStack_2e4[0x73];
LAB_00077064:
  if ((int)uVar7 < 1) {
    *piVar10 = 0;
    goto LAB_0007706e;
  }
  do {
    iVar6 = aiStack_2e4[0x72];
    iVar8 = 0;
    __s2 = (void *)0x0;
    __s1 = pvVar14;
    iVar12 = 1;
    do {
      if (__s2 == (void *)0x0) {
LAB_00077110:
        iVar8 = iVar12;
        __s2 = __s1;
      }
      else if (param_4 == 0) {
        iVar13 = memcmp(__s1,__s2,param_5);
        if (0 < iVar13) goto LAB_00077110;
      }
      else {
        iVar13 = memcmp(__s1,__s2,param_5);
        if (-1 < iVar13) goto LAB_00077110;
      }
      __s1 = (void *)((int)__s1 + param_5 * iVar17);
      bVar1 = iVar12 < iVar6;
      iVar12 = iVar12 + 1;
    } while (bVar1);
    *piVar10 = iVar8;
LAB_0007706e:
    while( true ) {
      iVar3 = iVar3 + 1;
      pvVar14 = (void *)((int)pvVar14 + aiStack_a4[1]);
      piVar10 = piVar10 + local_64[0];
      if (iVar3 != local_dc[0]) goto LAB_00077064;
      iVar6 = (int)pvVar14 - iVar3 * aiStack_a4[1];
      piVar10 = piVar10 + -(iVar3 * local_64[0]);
      if (iVar11 < 2) {
        return;
      }
      piVar4 = local_64;
      piVar9 = local_dc;
      iVar3 = 1;
      piVar5 = aiStack_2e4 + 0x74;
      piVar15 = aiStack_a4 + 2;
      while( true ) {
        piVar4 = piVar4 + 1;
        piVar9 = piVar9 + 1;
        iVar16 = *piVar9;
        iVar13 = *piVar5 + 1;
        iVar12 = *piVar4;
        iVar8 = *piVar15;
        *piVar5 = iVar13;
        piVar10 = piVar10 + iVar12;
        pvVar14 = (void *)(iVar6 + iVar8);
        if (iVar13 != iVar16) break;
        iVar3 = iVar3 + 1;
        *piVar5 = 0;
        iVar6 = (int)pvVar14 - iVar13 * iVar8;
        piVar10 = piVar10 + -(iVar13 * iVar12);
        piVar5 = piVar5 + 1;
        piVar15 = piVar15 + 1;
        if (iVar3 == iVar11) {
          return;
        }
      }
      iVar3 = 0;
      if (0 < (int)uVar7) break;
      *piVar10 = 0;
    }
  } while( true );
}
