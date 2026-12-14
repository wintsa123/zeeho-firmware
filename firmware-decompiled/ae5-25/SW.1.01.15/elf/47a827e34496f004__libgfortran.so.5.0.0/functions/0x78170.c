// 功能：实现 _gfortran_maxloc1_8_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、memcmp，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_00078298，根据条件分支处理。
// 名称：_gfortran_maxloc1_8_s1
// 地址：0x78170
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_8_s1(int *param_1,int *param_2,int *param_3,int param_4,size_t param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  void *__s1;
  uint uVar16;
  int iVar17;
  void *__s2;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int aiStack_2ec [130];
  int local_e4 [14];
  int aiStack_ac [15];
  int iStack_70;
  int local_6c [16];

  iVar11 = *param_3;
  cVar2 = (char)param_2[4];
  iVar9 = (int)cVar2;
  iVar7 = iVar11 + -1;
  if (iVar9 < iVar11 || iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar11);
  }
  iVar17 = iVar9 + -1;
  iVar14 = param_2[iVar7 * 3 + 8];
  iVar15 = param_2[iVar7 * 3 + 7];
  iVar3 = param_2[iVar7 * 3 + 6];
  if (iVar7 != 0) {
    piVar4 = aiStack_ac;
    piVar8 = param_2;
    piVar6 = local_e4;
    do {
      piVar10 = piVar8 + 3;
      iVar7 = piVar8[8];
      piVar4 = piVar4 + 1;
      *piVar4 = param_5 * piVar8[6];
      iVar7 = (iVar7 + 1) - piVar8[7];
      if (iVar7 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar7;
      }
      piVar8 = piVar10;
      piVar6 = piVar6 + 1;
    } while (piVar10 != param_2 + iVar11 * 3 + -3);
  }
  if (iVar11 < iVar9) {
    piVar4 = aiStack_ac + iVar11 + 0x3fffffff;
    piVar8 = param_2 + iVar11 * 3;
    piVar6 = local_e4 + iVar11 + 0x3fffffff;
    do {
      piVar10 = piVar8 + 3;
      iVar7 = piVar8[8];
      piVar4 = piVar4 + 1;
      *piVar4 = param_5 * piVar8[6];
      iVar7 = (iVar7 + 1) - piVar8[7];
      if (iVar7 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar7;
      }
      piVar8 = piVar10;
      piVar6 = piVar6 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar10);
  }
  if (*param_1 == 0) {
    if (iVar17 < 1) {
      *(char *)(param_1 + 4) = (char)iVar17;
      param_1[1] = 0;
      iVar7 = local_e4[iVar9 + -2];
      iVar9 = param_1[(iVar9 + -2) * 3 + 6];
      puVar12 = (uint *)FUN_000229a8(iVar9 * iVar7,8);
      *param_1 = (int)puVar12;
      if (iVar9 * iVar7 != 0) goto LAB_00078298;
LAB_0007844e:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar4 = aiStack_2ec + 0x81;
    iVar7 = 1;
    piVar8 = param_1;
    while( true ) {
      piVar4 = piVar4 + 1;
      iVar11 = *piVar4;
      piVar8[6] = iVar7;
      piVar8[7] = 0;
      piVar8[8] = iVar11 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar8 + 3) break;
      iVar7 = iVar7 * iVar11;
      piVar8 = piVar8 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar17;
    param_1[1] = 0;
    iVar11 = local_e4[iVar9 + -2];
    iVar9 = param_1[(iVar9 + -2) * 3 + 6];
    iVar7 = FUN_000229a8(iVar9 * iVar11,8);
    *param_1 = iVar7;
    if (iVar9 * iVar11 == 0) goto LAB_0007844e;
  }
  else {
    if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar17);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_e4,"return value","MAXLOC");
    }
    if (iVar17 < 1) {
      puVar12 = (uint *)*param_1;
      goto LAB_00078298;
    }
  }
  piVar6 = aiStack_2ec + 0x81;
  iVar7 = 0;
  piVar4 = aiStack_2ec + 0x72;
  piVar8 = &iStack_70;
  piVar10 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar11 = *piVar6;
    iVar9 = piVar10[6];
    piVar4 = piVar4 + 1;
    *piVar4 = 0;
    piVar8 = piVar8 + 1;
    *piVar8 = iVar9;
    if (iVar11 < 1) {
      return;
    }
    iVar7 = iVar7 + 1;
    piVar10 = piVar10 + 3;
  } while (iVar7 < iVar17);
  puVar12 = (uint *)*param_1;
LAB_00078298:
  uVar5 = (iVar14 + 1) - iVar15;
  pvVar13 = (void *)*param_2;
  aiStack_2ec[0x72] = uVar5 & ~((int)uVar5 >> 0x1f);
  aiStack_2ec[0x66] = aiStack_2ec[0x73];
LAB_000782e6:
  if ((int)uVar5 < 1) {
    puVar12[0] = 0;
    puVar12[1] = 0;
    goto LAB_000782f2;
  }
  do {
    iVar7 = aiStack_2ec[0x72];
    uVar16 = 0;
    aiStack_2ec[0x65] = 0;
    uVar20 = 0;
    __s2 = (void *)0x0;
    __s1 = pvVar13;
    uVar18 = 1;
    do {
      if (__s2 == (void *)0x0) {
LAB_000783aa:
        uVar16 = uVar20;
        __s2 = __s1;
        aiStack_2ec[0x65] = uVar18;
      }
      else if (param_4 == 0) {
        iVar9 = memcmp(__s1,__s2,param_5);
        if (0 < iVar9) goto LAB_000783aa;
      }
      else {
        iVar9 = memcmp(__s1,__s2,param_5);
        if (-1 < iVar9) goto LAB_000783aa;
      }
      __s1 = (void *)((int)__s1 + param_5 * iVar3);
      uVar20 = uVar20 + (0xfffffffe < uVar18);
      bVar1 = (int)uVar18 < iVar7;
      uVar18 = uVar18 + 1;
    } while (bVar1);
    *puVar12 = aiStack_2ec[0x65];
    puVar12[1] = uVar16;
LAB_000782f2:
    while( true ) {
      pvVar13 = (void *)((int)pvVar13 + aiStack_ac[1]);
      aiStack_2ec[0x66] = aiStack_2ec[0x66] + 1;
      puVar12 = puVar12 + local_6c[0] * 2;
      if (aiStack_2ec[0x66] != local_e4[0]) goto LAB_000782e6;
      iVar7 = (int)pvVar13 - local_e4[0] * aiStack_ac[1];
      puVar12 = puVar12 + local_e4[0] * local_6c[0] * -2;
      if (iVar17 < 2) {
        return;
      }
      piVar4 = local_6c;
      piVar8 = local_e4;
      iVar9 = 1;
      piVar6 = aiStack_2ec + 0x74;
      piVar10 = aiStack_ac + 2;
      while( true ) {
        piVar4 = piVar4 + 1;
        piVar8 = piVar8 + 1;
        iVar19 = *piVar8;
        iVar14 = *piVar6 + 1;
        iVar11 = *piVar4;
        iVar15 = *piVar10;
        *piVar6 = iVar14;
        puVar12 = puVar12 + iVar11 * 2;
        pvVar13 = (void *)(iVar7 + iVar15);
        if (iVar14 != iVar19) break;
        iVar9 = iVar9 + 1;
        *piVar6 = 0;
        iVar7 = (int)pvVar13 - iVar14 * iVar15;
        puVar12 = puVar12 + iVar14 * iVar11 * -2;
        piVar6 = piVar6 + 1;
        piVar10 = piVar10 + 1;
        if (iVar9 == iVar17) {
          return;
        }
      }
      aiStack_2ec[0x66] = 0;
      if (0 < (int)uVar5) break;
      puVar12[0] = 0;
      puVar12[1] = 0;
    }
  } while( true );
}
