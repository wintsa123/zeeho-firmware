// 功能：实现 _gfortran_mmaxval0_s4：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、__assert_fail、memset、FUN_000a0344、memcpy，使用字符串 "Rank of array needs to be > 0"，并访问全局量 LAB_0007c968，根据条件分支处理。
// 名称：_gfortran_mmaxval0_s4
// 地址：0x7c9b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxval0_s4
               (void *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  size_t *psVar3;
  size_t *psVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *puVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  size_t sVar12;
  char *pcVar13;
  int *piVar14;
  int *piVar15;
  void *pvVar16;
  size_t sVar17;
  void *pvVar18;
  char *pcVar19;
  int *piVar20;
  int iVar21;
  bool bVar22;
  size_t local_11c;
  size_t local_118 [8];
  size_t sStack_f8;
  int iStack_f4;
  size_t *psStack_f0;
  int *piStack_ec;
  void *pvStack_e8;
  size_t sStack_e4;
  int iStack_e0;
  size_t local_dc [14];
  int iStack_a4;
  size_t local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_4 == (undefined4 *)0x0) {
    cVar1 = *(char *)(param_3 + 4);
    pvStack_e8 = param_1;
    if (cVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    if (param_2 != param_5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("xlen == len",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/maxval0_s4.c"
                    ,0x44,"maxval0_s4");
    }
    sStack_e4 = param_5 << 2;
    piVar14 = &iStack_e0;
    memset(param_1,0,sStack_e4);
    piVar20 = &iStack_68;
    piVar15 = &iStack_a4;
    puVar7 = param_3;
    iVar21 = 0;
    while( true ) {
      iVar6 = puVar7[6];
      iVar2 = puVar7[7];
      iVar9 = puVar7[8];
      piVar14 = piVar14 + 1;
      *piVar14 = 0;
      iVar2 = (iVar9 + 1) - iVar2;
      piVar15 = piVar15 + 1;
      *piVar15 = iVar2;
      piVar20 = piVar20 + 1;
      *piVar20 = param_5 * iVar6;
      if (iVar2 < 1) {
        return;
      }
      puVar7 = puVar7 + 3;
      if ((int)cVar1 == iVar21 + 1) break;
      iVar21 = iVar21 + 1;
    }
    pvVar18 = (void *)*param_3;
    pvVar5 = pvStack_e8;
    if (pvVar18 != (void *)0x0) {
      psStack_f0 = local_dc + 1;
      iVar2 = local_64[0] * 4;
      iStack_f4 = local_64[0];
      piStack_ec = local_64;
      do {
        sStack_f8 = local_dc[0];
        pvVar16 = pvVar18;
        do {
          sVar12 = local_dc[0] + 1;
          iVar6 = FUN_000a0344(pvVar16,pvVar5,param_5);
          if (0 < iVar6) {
            pvVar5 = pvVar16;
          }
          pvVar16 = (void *)((int)pvVar16 + iVar2);
          local_dc[0] = sVar12;
        } while (local_a0[0] != sVar12);
        iVar9 = 0;
        pvVar18 = (void *)(iVar2 * (local_a0[0] - sStack_f8) + (int)pvVar18);
        sVar12 = local_a0[0];
        iVar6 = iStack_f4;
        psVar3 = psStack_f0;
        do {
          bVar22 = iVar9 == iVar21;
          psVar3[-1] = 0;
          iVar10 = sVar12 * iVar6;
          iVar9 = iVar9 + 1;
          sStack_f8 = iVar2;
          if (bVar22) goto LAB_0007c968;
          iVar6 = piStack_ec[iVar9];
          sVar17 = *psVar3;
          sVar12 = local_a0[iVar9];
          *psVar3 = sVar17 + 1;
          pvVar18 = (void *)((int)pvVar18 + (iVar6 - iVar10) * 4);
          psVar3 = psVar3 + 1;
        } while (sVar17 + 1 == sVar12);
      } while( true );
    }
LAB_0007c968:
    param_1 = pvStack_e8;
    sVar12 = sStack_e4;
  }
  else {
    cVar1 = *(char *)(param_3 + 4);
    if (cVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    if (param_2 != param_5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("xlen == len",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/maxval0_s4.c"
                    ,0xa3,"mmaxval0_s4");
    }
    local_11c = param_2 << 2;
    memset(param_1,0,local_11c);
    iVar21 = param_4[2];
    pcVar19 = (char *)*param_4;
    bVar22 = (iVar21 - 4U & 0xfffffffb) == 0;
    if ((bVar22 || iVar21 != 1) && (!bVar22 && iVar21 != 2)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Funny sized logical array");
    }
    piVar20 = &iStack_a4;
    piVar14 = &iStack_68;
    piVar15 = &iStack_e0;
    psVar3 = &local_11c;
    puVar7 = param_3;
    iVar2 = 0;
    while( true ) {
      iVar10 = puVar7[6];
      iVar6 = param_4[6];
      iVar9 = (puVar7[8] + 1) - puVar7[7];
      psVar3 = psVar3 + 1;
      *psVar3 = 0;
      piVar15 = piVar15 + 1;
      *piVar15 = iVar9;
      sVar12 = local_dc[0];
      piVar20 = piVar20 + 1;
      *piVar20 = param_5 * iVar10;
      piVar14 = piVar14 + 1;
      *piVar14 = iVar21 * iVar6;
      if (iVar9 < 1) {
        return;
      }
      puVar7 = puVar7 + 3;
      param_4 = param_4 + 3;
      if ((int)cVar1 == iVar2 + 1) break;
      iVar2 = iVar2 + 1;
    }
    pvVar18 = (void *)*param_3;
    pvVar5 = param_1;
    if (pvVar18 != (void *)0x0) {
      do {
        sVar17 = local_118[0];
        pcVar13 = pcVar19;
        pvVar16 = pvVar18;
        while( true ) {
          sVar11 = local_118[0] + 1;
          if (*pcVar13 != '\0') {
            iVar21 = FUN_000a0344(pvVar16,pvVar5,param_5);
            if (0 < iVar21) {
              pvVar5 = pvVar16;
            }
          }
          local_118[0] = sVar11;
          if (sVar12 == sVar11) break;
          pvVar16 = (void *)((int)pvVar16 + local_a0[0] * 4);
          pcVar13 = pcVar13 + local_64[0];
        }
        iVar6 = 0;
        pvVar18 = (void *)(local_a0[0] * 4 * (sVar12 - sVar17) + (int)pvVar18);
        pcVar19 = pcVar19 + local_64[0] * (sVar12 - sVar17);
        psVar3 = local_118;
        iVar21 = local_64[0];
        sVar17 = local_a0[0];
        sVar11 = sVar12;
        do {
          bVar22 = iVar6 == iVar2;
          psVar4 = psVar3 + 1;
          *psVar3 = 0;
          iVar10 = sVar11 * sVar17;
          iVar6 = iVar6 + 1;
          iVar9 = iVar21 * sVar11;
          if (bVar22) {
            goto LAB_0007cb56;
          }
          sVar11 = local_dc[iVar6];
          iVar21 = local_64[iVar6];
          sVar17 = local_a0[iVar6];
          sVar8 = *psVar4;
          pcVar19 = pcVar19 + (iVar21 - iVar9);
          *psVar4 = sVar8 + 1;
          pvVar18 = (void *)((int)pvVar18 + (sVar17 - iVar10) * 4);
          psVar3 = psVar4;
        } while (sVar8 + 1 == sVar11);
      } while( true );
    }
LAB_0007cb56:
    sVar12 = local_11c;
  }
  memcpy(param_1,pvVar5,sVar12);
  return;
}
