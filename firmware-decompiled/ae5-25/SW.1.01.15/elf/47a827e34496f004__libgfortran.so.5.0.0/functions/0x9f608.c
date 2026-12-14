// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_runtime_error、FUN_0002262c、FUN_000229a8、memcpy、__aeabi_idiv，使用字符串 "Funny sized logical array"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：FUN_0009f608
// 地址：0x9f608
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0009f608(int *param_1,int *param_2,undefined4 *param_3,int *param_4,size_t param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  size_t sVar12;
  void *pvVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  size_t *psVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int **ppiVar21;
  int *piVar22;
  bool bVar23;
  void *local_128;
  int *local_11c;
  int *local_118;
  size_t asStack_114 [13];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar15 = param_3[2];
  bVar23 = (iVar15 - 4U & 0xfffffffb) == 0;
  iVar2 = param_2[4];
  iVar19 = (int)(char)iVar2;
  pvVar13 = (void *)*param_2;
  pcVar10 = (char *)*param_3;
  local_11c = param_4;
  if ((bVar23 || iVar15 != 1) && (!bVar23 && iVar15 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  if (0 < iVar19) {
    iVar3 = param_2[2];
    puVar16 = &uStack_a4;
    piVar22 = &iStack_68;
    ppiVar21 = &local_11c;
    piVar14 = &iStack_e0;
    piVar7 = param_2;
    puVar11 = param_3;
    do {
      iVar1 = piVar7[6];
      piVar8 = piVar7 + 3;
      iVar4 = puVar11[6];
      iVar5 = piVar7[8];
      puVar11 = puVar11 + 3;
      iVar20 = piVar7[7];
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
      piVar22 = piVar22 + 1;
      *piVar22 = (iVar5 + 1) - iVar20;
      ppiVar21 = ppiVar21 + 1;
      *ppiVar21 = (int *)(iVar3 * iVar1);
      piVar14 = piVar14 + 1;
      *piVar14 = iVar15 * iVar4;
      piVar7 = piVar8;
    } while (piVar8 != param_2 + (short)(char)iVar2 * 3);
  }
  if (local_118 == (int *)0x0) {
    local_118 = (int *)param_5;
  }
  if (local_dc[0] == 0) {
    local_dc[0] = iVar15;
    local_128 = (void *)*param_1;
  }
  else {
    local_128 = (void *)*param_1;
  }
  if ((local_128 == (void *)0x0) || (DAT_000c49cc != 0)) {
    if (param_4 == (int *)0x0) {
      iVar2 = FUN_0002262c(param_3);
      local_128 = (void *)*param_1;
    }
    else {
      iVar2 = (param_4[8] + 1) - param_4[7];
    }
    if (local_128 == (void *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar2 + -1;
      param_1[6] = 1;
      local_128 = (void *)FUN_000229a8(iVar2,param_5);
      *param_1 = (int)local_128;
      if (iVar2 == 0) {
        return;
      }
    }
    else if (iVar2 != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in return value of PACK intrinsic; is %ld, should be %ld",iVar2);
    }
  }
  iVar2 = local_dc[0];
  piVar14 = local_118;
  sVar6 = param_1[2] * param_1[6];
  if (param_1[2] * param_1[6] == 0) {
    sVar6 = param_5;
  }
  if (pvVar13 != (void *)0x0 && pcVar10 != (char *)0x0) {
    iVar15 = (int)local_118 * local_64[0];
    iVar3 = local_dc[0] * local_64[0];
    while( true ) {
      do {
        if (*pcVar10 != '\0') {
          memcpy(local_128,pvVar13,param_5);
          local_128 = (void *)((int)local_128 + sVar6);
        }
        pvVar13 = (void *)((int)pvVar13 + (int)piVar14);
        local_a0[0] = local_a0[0] + 1;
        pcVar10 = pcVar10 + iVar2;
      } while (local_a0[0] != local_64[0]);
      local_a0[0] = 0;
      iVar1 = (int)pcVar10 - iVar3;
      if (iVar19 < 2) break;
      piVar22 = local_a0;
      piVar7 = local_dc;
      piVar8 = local_64;
      iVar5 = 1;
      iVar4 = iVar15;
      psVar17 = asStack_114;
      while( true ) {
        piVar8 = piVar8 + 1;
        piVar7 = piVar7 + 1;
        piVar22 = piVar22 + 1;
        iVar18 = *piVar8;
        iVar9 = *piVar22 + 1;
        sVar12 = *psVar17;
        iVar20 = *piVar7;
        *piVar22 = iVar9;
        pvVar13 = (void *)((int)pvVar13 + (sVar12 - iVar4));
        pcVar10 = (char *)(iVar1 + iVar20);
        if (iVar9 != iVar18) break;
        iVar5 = iVar5 + 1;
        *piVar22 = 0;
        iVar4 = iVar9 * sVar12;
        iVar1 = (int)pcVar10 - iVar9 * iVar20;
        psVar17 = psVar17 + 1;
        if (iVar19 == iVar5) goto LAB_0009f772;
      }
    }
  }
LAB_0009f772:
  piVar14 = local_11c;
  if (local_11c != (int *)0x0) {
    iVar15 = (local_11c[8] + 1) - local_11c[7];
    iVar2 = __aeabi_idiv((int)local_128 - *param_1,sVar6);
    if (iVar2 < iVar15) {
      iVar15 = iVar15 - iVar2;
      sVar12 = piVar14[2] * piVar14[6];
      if (piVar14[2] * piVar14[6] == 0) {
        sVar12 = param_5;
      }
      pvVar13 = (void *)(iVar2 * sVar12 + *piVar14);
      do {
        iVar15 = iVar15 + -1;
        local_128 = memcpy(local_128,pvVar13,param_5);
        pvVar13 = (void *)((int)pvVar13 + sVar12);
        local_128 = (void *)((int)local_128 + sVar6);
      } while (iVar15 != 0);
    }
  }
  return;
}
