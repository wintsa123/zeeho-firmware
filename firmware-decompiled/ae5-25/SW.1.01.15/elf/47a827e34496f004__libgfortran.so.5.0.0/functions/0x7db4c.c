// 功能：实现 _gfortran_maxval1_s4：中止执行流程或报告断言失败；调用 __assert_fail、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、memset，使用字符串 "xlen == string_len"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_maxval1_s4
// 地址：0x7db4c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxval1_s4(int *param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  size_t __n;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  void *pvVar14;
  uint *puVar15;
  uint *puVar16;
  void *pvVar17;
  uint uVar18;
  void *__src;
  int iVar19;
  int iVar20;
  uint local_11c;
  uint local_118 [14];
  int iStack_e0;
  uint local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  if (param_2 != param_5) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("xlen == string_len",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/maxval1_s4.c"
                  ,0x42,"maxval1_s4");
  }
  cVar2 = (char)param_3[4];
  iVar19 = (int)cVar2;
  iVar6 = *param_4;
  iVar20 = iVar19 + -1;
  iVar3 = iVar6 + -1;
  if (iVar19 < iVar6 || iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar6,iVar19);
  }
  iVar8 = param_3[iVar3 * 3 + 8];
  iVar9 = param_3[iVar3 * 3 + 7];
  iVar10 = param_3[iVar3 * 3 + 6];
  if (iVar3 != 0) {
    piVar5 = aiStack_a4;
    piVar4 = param_3;
    puVar15 = local_dc;
    do {
      iVar3 = piVar4[6];
      piVar7 = piVar4 + 7;
      piVar1 = piVar4 + 8;
      piVar4 = piVar4 + 3;
      uVar11 = (*piVar1 + 1) - *piVar7;
      if ((int)uVar11 < 0) {
        *puVar15 = 0;
      }
      else {
        *puVar15 = uVar11;
      }
      piVar5 = piVar5 + 1;
      *piVar5 = param_5 * iVar3;
      puVar15 = puVar15 + 1;
    } while (param_3 + iVar6 * 3 + -3 != piVar4);
  }
  if (iVar6 < iVar19) {
    piVar5 = aiStack_a4 + iVar6 + 0x3fffffff;
    piVar4 = param_3 + iVar6 * 3;
    puVar15 = local_dc + iVar6 + 0x3fffffff;
    do {
      piVar7 = piVar4 + 3;
      iVar3 = piVar4[8];
      piVar5 = piVar5 + 1;
      *piVar5 = param_5 * piVar4[6];
      uVar11 = (iVar3 + 1) - piVar4[7];
      if ((int)uVar11 < 0) {
        *puVar15 = 0;
      }
      else {
        *puVar15 = uVar11;
      }
      piVar4 = piVar7;
      puVar15 = puVar15 + 1;
    } while (param_3 + (short)cVar2 * 3 != piVar7);
  }
  if (*param_1 == 0) {
    if (0 < iVar20) {
      piVar5 = &iStack_e0;
      iVar3 = 1;
      piVar4 = param_1;
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
        piVar4[6] = iVar3;
        piVar4[7] = 0;
        piVar4[8] = iVar6 + -1;
        if (param_1 + (short)cVar2 * 3 + -3 == piVar4 + 3) break;
        iVar3 = iVar3 * iVar6;
        piVar4 = piVar4 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar20;
    uVar11 = local_dc[iVar19 + -2];
    param_1[1] = 0;
    iVar6 = param_5 * uVar11 * param_1[(iVar19 + -2) * 3 + 6];
    iVar3 = FUN_000229a8(iVar6,4);
    *param_1 = iVar3;
    if (iVar6 == 0) {
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
  }
  else {
    if ((char)param_1[4] != iVar20) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar20);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXVAL");
    }
  }
  if (0 < iVar20) {
    iVar3 = 0;
    puVar15 = &local_11c;
    piVar5 = &iStack_68;
    piVar4 = &iStack_e0;
    piVar7 = param_1;
    do {
      iVar6 = piVar7[6];
      piVar4 = piVar4 + 1;
      iVar19 = *piVar4;
      puVar15 = puVar15 + 1;
      *puVar15 = 0;
      piVar5 = piVar5 + 1;
      *piVar5 = param_5 * iVar6;
      if (iVar19 < 1) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar7 = piVar7 + 3;
    } while (iVar3 != iVar20);
  }
  uVar12 = (iVar8 + 1) - iVar9;
  __n = param_5 * 4;
  local_11c = uVar12 & ~((int)uVar12 >> 0x1f);
  pvVar13 = (void *)*param_3;
  pvVar17 = (void *)*param_1;
  uVar11 = local_118[0];
LAB_0007dcac:
  if (0 < (int)uVar12) goto LAB_0007dd3e;
  do {
    memset(pvVar17,0,__n);
    while( true ) {
      uVar11 = uVar11 + 1;
      pvVar13 = (void *)((int)pvVar13 + aiStack_a4[1] * 4);
      pvVar17 = (void *)((int)pvVar17 + local_64[0] * 4);
      if (uVar11 != local_dc[0]) goto LAB_0007dcac;
      pvVar13 = (void *)((int)pvVar13 + aiStack_a4[1] * uVar11 * -4);
      pvVar17 = (void *)((int)pvVar17 + local_64[0] * uVar11 * -4);
      if (iVar20 < 2) {
        return;
      }
      puVar15 = local_118;
      piVar5 = local_64;
      puVar16 = local_dc;
      iVar3 = 1;
      piVar4 = aiStack_a4 + 2;
      while( true ) {
        piVar5 = piVar5 + 1;
        puVar16 = puVar16 + 1;
        puVar15 = puVar15 + 1;
        uVar18 = *puVar16;
        uVar11 = *puVar15 + 1;
        iVar6 = *piVar4;
        iVar19 = *piVar5;
        *puVar15 = uVar11;
        pvVar13 = (void *)((int)pvVar13 + iVar6 * 4);
        pvVar17 = (void *)((int)pvVar17 + iVar19 * 4);
        if (uVar11 != uVar18) break;
        iVar3 = iVar3 + 1;
        *puVar15 = 0;
        pvVar13 = (void *)((int)pvVar13 + uVar11 * iVar6 * -4);
        pvVar17 = (void *)((int)pvVar17 + uVar11 * iVar19 * -4);
        piVar4 = piVar4 + 1;
        if (iVar3 == iVar20) {
          return;
        }
      }
      uVar11 = 0;
      if ((int)uVar12 < 1) break;
LAB_0007dd3e:
      uVar18 = local_11c;
      iVar3 = 0;
      pvVar14 = pvVar13;
      __src = pvVar13;
      do {
        iVar3 = iVar3 + 1;
        iVar6 = FUN_000a0344(pvVar14,__src,param_5);
        if (0 < iVar6) {
          __src = pvVar14;
        }
        pvVar14 = (void *)((int)pvVar14 + __n * iVar10);
      } while (iVar3 < (int)uVar18);
      memcpy(pvVar17,__src,__n);
    }
  } while( true );
}
