// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000229a8、memcpy、__aeabi_idiv，操作全局量 LAB_0009f966、LAB_0009fa1e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f868
// 地址：0x9f868
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009f868(int *param_1,int *param_2,int *param_3,int *param_4,size_t param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  size_t sVar6;
  int iVar7;
  int *piVar8;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  void *__dest;
  undefined4 *puVar12;
  size_t sVar13;
  int iVar14;
  int iVar15;
  size_t *psVar16;
  size_t local_f0;
  int iStack_e0;
  size_t local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [15];
  int local_64 [16];

  iVar2 = param_2[4];
  iVar11 = (int)(char)iVar2;
  local_dc[0] = param_5;
  if (iVar11 < 1) {
    iVar14 = 1;
    local_f0 = param_5;
LAB_0009f966:
    pvVar9 = (void *)*param_2;
    __dest = (void *)*param_1;
  }
  else {
    iVar15 = param_2[2];
    puVar12 = &uStack_a4;
    piVar8 = &iStack_e0;
    iVar14 = 1;
    piVar1 = local_64;
    piVar4 = param_2;
    do {
      iVar7 = piVar4[8];
      piVar5 = piVar4 + 3;
      iVar3 = piVar4[7];
      puVar12 = puVar12 + 1;
      *puVar12 = 0;
      iVar3 = (iVar7 + 1) - iVar3;
      if (-1 < iVar3) {
        *piVar1 = iVar3;
        iVar14 = iVar3 * iVar14;
      }
      else {
        *piVar1 = 0;
      }
      if (-1 >= iVar3) {
        iVar14 = 0;
      }
      piVar8 = piVar8 + 1;
      *piVar8 = iVar15 * piVar4[6];
      piVar1 = piVar1 + 1;
      piVar4 = piVar5;
    } while (param_2 + (short)(char)iVar2 * 3 != piVar5);
    local_f0 = local_dc[0];
    if (local_dc[0] == 0) {
      local_f0 = param_5;
    }
    if (iVar14 != 0) goto LAB_0009f966;
    __dest = (void *)*param_1;
    pvVar9 = (void *)0x0;
  }
  if (__dest == (void *)0x0) {
    if (param_4 == (int *)0x0) {
      if (*param_3 == 0) goto LAB_0009fa1e;
      iVar2 = local_64[0];
      if (1 < iVar11) {
        piVar8 = local_64 + 1;
        do {
          piVar1 = piVar8 + 1;
          iVar2 = *piVar8 * iVar2;
          piVar8 = piVar1;
        } while (local_64 + iVar11 != piVar1);
      }
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar2 + -1;
      param_1[6] = 1;
      __dest = (void *)FUN_000229a8(iVar2,param_5);
      *param_1 = (int)__dest;
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      iVar2 = (param_4[8] + 1) - param_4[7];
      if (iVar2 < 1) {
LAB_0009fa1e:
        param_1[7] = 0;
        param_1[1] = 0;
        param_1[8] = -1;
        param_1[6] = 1;
        iVar2 = FUN_000229a8(0,param_5);
        *param_1 = iVar2;
        return;
      }
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar2 + -1;
      param_1[6] = 1;
      __dest = (void *)FUN_000229a8(iVar2,param_5);
      *param_1 = (int)__dest;
    }
  }
  sVar13 = param_1[2] * param_1[6];
  if (param_1[2] * param_1[6] == 0) {
    sVar13 = param_5;
  }
  if ((*param_3 != 0 && iVar14 != 0) && (pvVar9 != (void *)0x0)) {
    iVar2 = local_a0[0];
    while( true ) {
      do {
        pvVar10 = (void *)((int)pvVar9 + local_f0);
        memcpy(__dest,pvVar9,param_5);
        iVar2 = iVar2 + 1;
        __dest = (void *)((int)__dest + sVar13);
        pvVar9 = pvVar10;
      } while (iVar2 != local_64[0]);
      if (iVar11 < 2) break;
      piVar8 = local_a0;
      psVar16 = local_dc;
      piVar1 = local_64;
      iVar14 = 1;
      iVar2 = local_64[0] * local_f0;
      while( true ) {
        piVar1 = piVar1 + 1;
        psVar16 = psVar16 + 1;
        piVar8 = piVar8 + 1;
        iVar14 = iVar14 + 1;
        iVar3 = *piVar1;
        iVar15 = *piVar8 + 1;
        sVar6 = *psVar16;
        *piVar8 = iVar15;
        pvVar10 = (void *)((int)pvVar10 + (sVar6 - iVar2));
        iVar2 = iVar15 * sVar6;
        if (iVar15 != iVar3) break;
        *piVar8 = 0;
        if (iVar11 == iVar14) goto LAB_0009f90e;
      }
      iVar2 = 0;
      pvVar9 = pvVar10;
    }
  }
LAB_0009f90e:
  if (param_4 != (int *)0x0) {
    iVar11 = (param_4[8] + 1) - param_4[7];
    iVar2 = __aeabi_idiv((int)__dest - *param_1,sVar13);
    if (iVar2 < iVar11) {
      iVar11 = iVar11 - iVar2;
      sVar6 = param_4[2] * param_4[6];
      if (param_4[2] * param_4[6] == 0) {
        sVar6 = param_5;
      }
      pvVar9 = (void *)(iVar2 * sVar6 + *param_4);
      do {
        iVar11 = iVar11 + -1;
        memcpy(__dest,pvVar9,param_5);
        __dest = (void *)((int)__dest + sVar13);
        pvVar9 = (void *)((int)pvVar9 + sVar6);
      } while (iVar11 != 0);
    }
  }
  return;
}
