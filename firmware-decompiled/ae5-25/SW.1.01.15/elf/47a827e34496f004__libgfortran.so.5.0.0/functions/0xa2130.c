// 功能：内部函数：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、FUN_000229a8、__assert_fail、memcpy，使用字符串 "Funny sized logical array"，并访问全局量 LAB_000a23ae，根据条件分支处理。
// 名称：FUN_000a2130
// 地址：0xa2130
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a2130(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 size_t param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *__src;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  void *__dest;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  char *pcVar20;
  int *piVar21;
  bool bVar22;
  int *local_188;
  int local_180;
  void *local_170;
  int iStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar10 = param_3[2];
  bVar22 = (iVar10 - 4U & 0xfffffffb) == 0;
  pcVar20 = (char *)*param_3;
  if ((bVar22 || iVar10 != 1) && (!bVar22 && iVar10 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  if (*param_1 == 0) {
    cVar1 = *(char *)(param_3 + 4);
    local_180 = (int)cVar1;
    if (local_180 < 1) {
      param_1[1] = 0;
      iVar10 = FUN_000229a8(1,param_5);
      *param_1 = iVar10;
      goto LAB_000a23ae;
    }
    puVar18 = &uStack_a4;
    piVar21 = &iStack_68;
    piVar16 = &iStack_158;
    piVar19 = &iStack_11c;
    iVar7 = param_1[2];
    local_188 = &iStack_e0;
    iVar2 = param_4[2];
    iVar9 = 1;
    iVar13 = 0;
    piVar4 = param_1;
    puVar12 = param_4;
    do {
      piVar4[7] = 0;
      iVar8 = param_3[7];
      iVar3 = param_3[8];
      piVar5 = piVar4 + 3;
      piVar4[6] = iVar9;
      iVar8 = (iVar3 + 1) - iVar8;
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
      piVar4[8] = iVar8 + -1;
      if (iVar8 < 1) {
        iVar13 = 1;
      }
      iVar15 = puVar12[6];
      iVar3 = param_3[6];
      piVar21 = piVar21 + 1;
      *piVar21 = iVar8;
      piVar19 = piVar19 + 1;
      *piVar19 = iVar2 * iVar15;
      iVar15 = iVar7 * iVar9;
      iVar9 = iVar8 * iVar9;
      local_188 = local_188 + 1;
      *local_188 = iVar10 * iVar3;
      piVar16 = piVar16 + 1;
      *piVar16 = iVar15;
      piVar4 = piVar5;
      param_3 = param_3 + 3;
      puVar12 = puVar12 + 3;
    } while (param_1 + (short)cVar1 * 3 != piVar5);
    param_1[1] = 0;
    iVar10 = FUN_000229a8(iVar9,param_5);
    *param_1 = iVar10;
  }
  else {
    iVar9 = param_1[4];
    local_180 = (int)(char)iVar9;
    if (local_180 < 1) {
LAB_000a23ae:
                    /* WARNING: Subroutine does not return */
      __assert_fail("dim > 0",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/intrinsics/unpack_generic.c"
                    ,0x93,"unpack_internal");
    }
    iVar2 = param_1[2];
    puVar18 = &uStack_a4;
    piVar16 = &iStack_68;
    piVar21 = &iStack_158;
    piVar19 = &iStack_11c;
    iVar7 = param_4[2];
    iVar13 = 0;
    local_188 = &iStack_e0;
    piVar4 = param_1;
    puVar12 = param_4;
    do {
      piVar5 = piVar4 + 3;
      iVar11 = puVar12[6];
      iVar3 = param_3[6];
      iVar8 = piVar4[8];
      piVar21 = piVar21 + 1;
      *piVar21 = iVar2 * piVar4[6];
      iVar15 = piVar4[7];
      piVar19 = piVar19 + 1;
      *piVar19 = iVar7 * iVar11;
      iVar15 = (iVar8 + 1) - iVar15;
      piVar16 = piVar16 + 1;
      *piVar16 = iVar15;
      if (iVar15 < 1) {
        iVar13 = 1;
      }
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
      local_188 = local_188 + 1;
      *local_188 = iVar10 * iVar3;
      piVar4 = piVar5;
      param_3 = param_3 + 3;
      puVar12 = puVar12 + 3;
    } while (piVar5 != param_1 + (short)(char)iVar9 * 3);
  }
  if (iVar13 == 0) {
    __dest = (void *)*param_1;
    iVar10 = param_2[2];
    iVar9 = param_2[6];
    local_170 = (void *)*param_2;
    __src = (void *)*param_4;
    if (__dest != (void *)0x0) {
      while( true ) {
        do {
          if (*pcVar20 == '\0') {
            memcpy(__dest,__src,param_5);
          }
          else {
            memcpy(__dest,local_170,param_5);
            local_170 = (void *)((int)local_170 + iVar10 * iVar9);
          }
          __dest = (void *)((int)__dest + local_154[0]);
          local_a0[0] = local_a0[0] + 1;
          __src = (void *)((int)__src + local_118[0]);
          pcVar20 = pcVar20 + local_dc[0];
        } while (local_a0[0] != local_64[0]);
        local_a0[0] = iVar13;
        iVar2 = (int)__src - local_118[0] * local_64[0];
        iVar7 = (int)pcVar20 - local_dc[0] * local_64[0];
        if (local_180 == 1) break;
        piVar21 = local_154;
        piVar19 = local_118;
        piVar16 = local_dc;
        piVar4 = local_64;
        iVar3 = local_154[0] * local_64[0];
        piVar5 = local_a0 + 1;
        while( true ) {
          piVar19 = piVar19 + 1;
          piVar16 = piVar16 + 1;
          piVar21 = piVar21 + 1;
          piVar4 = piVar4 + 1;
          iVar8 = *piVar4;
          iVar15 = *piVar5 + 1;
          iVar14 = *piVar21;
          iVar11 = *piVar19;
          iVar17 = *piVar16;
          __dest = (void *)((int)__dest + (iVar14 - iVar3));
          __src = (void *)(iVar2 + iVar11);
          pcVar20 = (char *)(iVar7 + iVar17);
          piVar6 = piVar5 + 1;
          *piVar5 = iVar15;
          if (iVar15 != iVar8) break;
          iVar2 = (int)__src - iVar15 * iVar11;
          iVar7 = (int)pcVar20 - iVar15 * iVar17;
          *piVar5 = 0;
          iVar3 = iVar15 * iVar14;
          piVar5 = piVar6;
          if (local_a0 + local_180 == piVar6) {
            return;
          }
        }
      }
    }
  }
  return;
}
