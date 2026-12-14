// 功能：实现 _gfortran_minloc1_4_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、memcmp，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_000795f4，根据条件分支处理。
// 名称：_gfortran_minloc1_4_s1
// 地址：0x794c8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_4_s1
               (int *param_1,undefined4 *param_2,int *param_3,int param_4,size_t param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  void *__s2;
  int iVar12;
  void *__s1;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  void *pvVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar3 = *param_3;
  cVar2 = *(char *)(param_2 + 4);
  iVar7 = (int)cVar2;
  iVar9 = iVar3 + -1;
  if (iVar7 < iVar3 || iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar12 = iVar7 + -1;
  iVar13 = param_2[iVar9 * 3 + 8];
  iVar19 = param_2[iVar9 * 3 + 6];
  iVar14 = param_2[iVar9 * 3 + 7];
  if (iVar9 != 0) {
    piVar11 = aiStack_a4;
    puVar4 = param_2;
    piVar5 = local_dc;
    do {
      puVar15 = puVar4 + 3;
      iVar9 = puVar4[8];
      piVar11 = piVar11 + 1;
      *piVar11 = param_5 * puVar4[6];
      iVar9 = (iVar9 + 1) - puVar4[7];
      if (iVar9 < 0) {
        *piVar5 = 0;
      }
      else {
        *piVar5 = iVar9;
      }
      puVar4 = puVar15;
      piVar5 = piVar5 + 1;
    } while (puVar15 != param_2 + iVar3 * 3 + -3);
  }
  if (iVar3 < iVar7) {
    piVar11 = aiStack_a4 + iVar3 + 0x3fffffff;
    puVar4 = param_2 + iVar3 * 3;
    piVar5 = local_dc + iVar3 + 0x3fffffff;
    do {
      puVar15 = puVar4 + 3;
      iVar3 = puVar4[8];
      piVar11 = piVar11 + 1;
      *piVar11 = param_5 * puVar4[6];
      iVar3 = (iVar3 + 1) - puVar4[7];
      if (iVar3 < 0) {
        *piVar5 = 0;
      }
      else {
        *piVar5 = iVar3;
      }
      puVar4 = puVar15;
      piVar5 = piVar5 + 1;
    } while (puVar15 != param_2 + (short)cVar2 * 3);
  }
  if (*param_1 == 0) {
    if (iVar12 < 1) {
      *(char *)(param_1 + 4) = (char)iVar12;
      param_1[1] = 0;
      iVar3 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      piVar11 = (int *)FUN_000229a8(iVar7 * iVar3,4);
      *param_1 = (int)piVar11;
      if (iVar7 * iVar3 != 0) goto LAB_000795f4;
LAB_0007976c:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar11 = aiStack_2e4 + 0x81;
    iVar3 = 1;
    piVar5 = param_1;
    while( true ) {
      piVar11 = piVar11 + 1;
      iVar9 = *piVar11;
      piVar5[6] = iVar3;
      piVar5[7] = 0;
      piVar5[8] = iVar9 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar5 + 3) break;
      iVar3 = iVar3 * iVar9;
      piVar5 = piVar5 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar12;
    param_1[1] = 0;
    iVar9 = local_dc[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar3 = FUN_000229a8(iVar7 * iVar9,4);
    *param_1 = iVar3;
    if (iVar7 * iVar9 == 0) goto LAB_0007976c;
  }
  else {
    if ((char)param_1[4] != iVar12) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar12);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar12 < 1) {
      piVar11 = (int *)*param_1;
      goto LAB_000795f4;
    }
  }
  piVar10 = aiStack_2e4 + 0x81;
  iVar3 = 0;
  piVar11 = aiStack_2e4 + 0x72;
  piVar5 = &iStack_68;
  piVar6 = param_1;
  do {
    piVar10 = piVar10 + 1;
    iVar9 = *piVar10;
    iVar7 = piVar6[6];
    piVar11 = piVar11 + 1;
    *piVar11 = 0;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar7;
    if (iVar9 < 1) {
      return;
    }
    iVar3 = iVar3 + 1;
    piVar6 = piVar6 + 3;
  } while (iVar3 < iVar12);
  piVar11 = (int *)*param_1;
LAB_000795f4:
  pvVar16 = (void *)*param_2;
  uVar8 = (iVar13 + 1) - iVar14;
  aiStack_2e4[0x72] = uVar8 & ~((int)uVar8 >> 0x1f);
  iVar3 = aiStack_2e4[0x73];
LAB_00079620:
  if ((int)uVar8 < 1) {
    *piVar11 = 0;
    goto LAB_0007962a;
  }
  do {
    iVar7 = aiStack_2e4[0x72];
    __s2 = (void *)0x0;
    aiStack_2e4[0x67] = 0;
    __s1 = pvVar16;
    iVar9 = 1;
    do {
      if (__s2 == (void *)0x0) {
LAB_000796fc:
        __s2 = __s1;
        aiStack_2e4[0x67] = iVar9;
      }
      else {
        if (param_4 == 0) {
          iVar13 = memcmp(__s1,__s2,param_5);
          if (iVar13 < 0) goto LAB_000796fc;
        }
        else {
          iVar13 = memcmp(__s1,__s2,param_5);
          if (iVar13 < 1) goto LAB_000796fc;
        }
      }
      __s1 = (void *)((int)__s1 + param_5 * iVar19);
      bVar1 = iVar9 < iVar7;
      iVar9 = iVar9 + 1;
    } while (bVar1);
    *piVar11 = aiStack_2e4[0x67];
LAB_0007962a:
    while( true ) {
      iVar3 = iVar3 + 1;
      pvVar16 = (void *)((int)pvVar16 + aiStack_a4[1]);
      piVar11 = piVar11 + local_64[0];
      if (iVar3 != local_dc[0]) goto LAB_00079620;
      iVar7 = (int)pvVar16 - iVar3 * aiStack_a4[1];
      piVar11 = piVar11 + -(iVar3 * local_64[0]);
      if (iVar12 < 2) {
        return;
      }
      piVar5 = local_64;
      piVar10 = local_dc;
      iVar3 = 1;
      piVar6 = aiStack_2e4 + 0x74;
      piVar17 = aiStack_a4 + 2;
      while( true ) {
        piVar5 = piVar5 + 1;
        piVar10 = piVar10 + 1;
        iVar18 = *piVar10;
        iVar14 = *piVar6 + 1;
        iVar13 = *piVar5;
        iVar9 = *piVar17;
        *piVar6 = iVar14;
        piVar11 = piVar11 + iVar13;
        pvVar16 = (void *)(iVar7 + iVar9);
        if (iVar14 != iVar18) break;
        iVar3 = iVar3 + 1;
        *piVar6 = 0;
        iVar7 = (int)pvVar16 - iVar14 * iVar9;
        piVar11 = piVar11 + -(iVar14 * iVar13);
        piVar6 = piVar6 + 1;
        piVar17 = piVar17 + 1;
        if (iVar3 == iVar12) {
          return;
        }
      }
      iVar3 = 0;
      if (0 < (int)uVar8) break;
      *piVar11 = 0;
    }
  } while( true );
}
