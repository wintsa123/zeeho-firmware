// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_size0、FUN_000229a8、FUN_00022498、FUN_00022560、memcpy，使用字符串 "return value"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：FUN_0006548c
// 地址：0x6548c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006548c(int *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,int *param_5,
                 byte *param_6,size_t param_7)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  size_t sVar15;
  void *pvVar16;
  void *pvVar17;
  size_t sVar18;
  int *piVar19;
  size_t sVar20;
  void *pvVar21;
  size_t *psVar22;
  size_t __n;
  int iVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  bool bVar28;
  int *local_1a4;
  void *local_1a0;
  int local_19c;
  size_t local_194;
  int local_190;
  size_t local_180;
  size_t local_154 [15];
  size_t local_118 [15];
  int local_dc [15];
  int local_a0 [15];
  int local_64 [16];

  __n = param_2[2];
  if (param_5 == (int *)0x0) {
    local_1a4 = param_5;
  }
  else {
    local_1a4 = (int *)(*param_5 + -1);
  }
  local_a0[0] = 0;
  local_64[0] = 1;
  iVar2 = _gfortran_size0(param_2);
  if (*param_1 == 0) {
    param_1[1] = 0;
    iVar9 = param_2[3];
    iVar24 = param_2[4];
    cVar1 = *(char *)(param_2 + 4);
    param_1[2] = param_2[2];
    param_1[3] = iVar9;
    param_1[4] = iVar24;
    if ('\0' < cVar1) {
      iVar24 = 1;
      iVar9 = param_2[8] - param_2[7];
      piVar8 = param_1;
      piVar19 = param_2 + 10;
      while( true ) {
        piVar8[7] = 0;
        piVar8[8] = iVar9;
        piVar8[6] = iVar24;
        if (param_1 + (short)cVar1 * 3 == piVar8 + 3) break;
        iVar24 = (piVar8[8] - piVar8[7]) * iVar24 + iVar24;
        iVar9 = piVar19[1] - *piVar19;
        piVar8 = piVar8 + 3;
        piVar19 = piVar19 + 3;
      }
    }
    iVar9 = FUN_000229a8(iVar2,__n);
    *param_1 = iVar9;
  }
  else {
    if (DAT_000c49cc == 0) goto LAB_000654d4;
    FUN_00022498(param_1,param_2,"return value","EOSHIFT");
  }
  if (DAT_000c49cc != 0) {
    FUN_00022560(param_3,param_2,local_1a4,"SHIFT argument","EOSHIFT");
  }
LAB_000654d4:
  if (iVar2 != 0) {
    piVar8 = (int *)(int)*(char *)(param_2 + 4);
    if ((int)piVar8 < 1) {
      local_190 = 0;
      local_180 = 0;
      local_194 = 0;
    }
    else {
      iVar9 = param_2[2];
      iVar2 = 0;
      piVar26 = (int *)0x0;
      local_194 = 0;
      iVar24 = param_1[2];
      local_180 = 0;
      local_190 = 0;
      puVar10 = param_2;
      piVar19 = param_1;
      do {
        if (local_1a4 == piVar26) {
          local_194 = iVar24 * piVar19[6];
          local_180 = iVar9 * puVar10[6];
          local_190 = (puVar10[8] + 1) - puVar10[7];
          if (local_194 == 0) {
            local_194 = __n;
          }
          if (local_180 == 0) {
            local_180 = __n;
          }
        }
        else {
          iVar23 = piVar19[6];
          iVar6 = puVar10[6];
          iVar11 = param_3[iVar2 * 3 + 6];
          local_a0[iVar2] = 0;
          local_dc[iVar2] = iVar11;
          iVar11 = puVar10[8];
          local_154[iVar2] = iVar24 * iVar23;
          local_64[iVar2] = (iVar11 + 1) - puVar10[7];
          local_118[iVar2] = iVar9 * iVar6;
          iVar2 = iVar2 + 1;
        }
        piVar26 = (int *)((int)piVar26 + 1);
        puVar10 = puVar10 + 3;
        piVar19 = piVar19 + 3;
      } while (piVar26 != piVar8);
    }
    iVar2 = local_64[0];
    pvVar21 = (void *)*param_2;
    sVar4 = local_118[0];
    if (local_118[0] == 0) {
      sVar4 = __n;
    }
    local_1a0 = (void *)*param_1;
    sVar15 = local_154[0];
    if (local_154[0] == 0) {
      sVar15 = __n;
    }
    piVar19 = (int *)*param_3;
    iVar9 = local_dc[0];
    if (local_dc[0] == 0) {
      iVar9 = 1;
    }
    if (local_1a0 != (void *)0x0) {
      iVar11 = iVar9 * local_64[0];
      iVar24 = sVar15 * local_64[0];
      iVar6 = sVar4 * local_64[0];
      do {
        local_19c = *piVar19;
        iVar23 = local_19c;
        if (local_19c < 0) {
          iVar23 = -local_19c;
        }
        if (local_190 < iVar23) {
          local_19c = local_190;
          iVar12 = 0;
          iVar23 = local_190;
        }
        else {
          iVar12 = local_190 - iVar23;
        }
        if (local_19c < 1) {
          pvVar16 = (void *)(local_194 * iVar23 + (int)local_1a0);
          pvVar17 = pvVar21;
        }
        else {
          pvVar16 = local_1a0;
          pvVar17 = (void *)(local_180 * iVar23 + (int)pvVar21);
        }
        if (__n == local_194 && __n == local_180) {
          memcpy(pvVar16,pvVar17,__n * iVar12);
          pvVar16 = (void *)((int)pvVar16 + __n * iVar12);
        }
        else if (iVar12 != 0) {
          iVar5 = 0;
          pvVar3 = pvVar16;
          do {
            iVar5 = iVar5 + 1;
            pvVar3 = memcpy(pvVar3,pvVar17,__n);
            pvVar17 = (void *)((int)pvVar17 + local_180);
            pvVar3 = (void *)((int)pvVar3 + local_194);
          } while (iVar12 != iVar5);
          pvVar16 = (void *)(local_194 * iVar12 + (int)pvVar16);
        }
        iVar12 = iVar23 + -1;
        pvVar17 = (void *)((uint)pvVar16 & ~(local_19c >> 0x20));
        if (local_19c < 0) {
          pvVar17 = local_1a0;
        }
        if (param_4 == (void *)0x0) {
          while (bVar28 = iVar23 != 0, iVar23 = iVar12, bVar28) {
            while (param_7 == 1) {
              memset(pvVar17,(uint)*param_6,__n);
              bVar28 = iVar23 == 0;
              pvVar17 = (void *)((int)pvVar17 + local_194);
              iVar23 = iVar23 + -1;
              if (bVar28) goto LAB_000656aa;
            }
            if (0 < (int)__n) {
              iVar12 = 0;
              do {
                pvVar16 = (void *)((int)pvVar17 + iVar12);
                iVar12 = iVar12 + param_7;
                memcpy(pvVar16,param_6,param_7);
              } while (iVar12 < (int)__n);
            }
            iVar12 = iVar23 + -1;
            pvVar17 = (void *)((int)pvVar17 + local_194);
          }
        }
        else {
          while (iVar5 = iVar12, iVar23 != 0) {
            memcpy(pvVar17,param_4,__n);
            pvVar17 = (void *)((int)pvVar17 + local_194);
            iVar12 = iVar5 + -1;
            iVar23 = iVar5;
          }
        }
LAB_000656aa:
        local_1a0 = (void *)((int)local_1a0 + sVar15);
        local_a0[0] = local_a0[0] + 1;
        pvVar21 = (void *)((int)pvVar21 + sVar4);
        piVar19 = piVar19 + iVar9;
        if (local_a0[0] == iVar2) {
          local_a0[0] = 0;
          iVar23 = (int)pvVar21 - iVar6;
          piVar19 = piVar19 + -iVar11;
          if ((int)piVar8 < 3) {
            return;
          }
          piVar26 = local_a0;
          psVar22 = local_118;
          piVar27 = local_dc;
          piVar25 = local_64;
          iVar5 = 1;
          iVar12 = iVar24;
          while( true ) {
            piVar27 = piVar27 + 1;
            piVar25 = piVar25 + 1;
            psVar22 = psVar22 + 1;
            piVar26 = piVar26 + 1;
            sVar20 = *psVar22;
            sVar18 = local_154[iVar5];
            iVar13 = *piVar26 + 1;
            iVar14 = *piVar27;
            iVar5 = iVar5 + 1;
            iVar7 = *piVar25;
            local_1a0 = (void *)((int)local_1a0 + (sVar18 - iVar12));
            pvVar21 = (void *)(iVar23 + sVar20);
            *piVar26 = iVar13;
            piVar19 = piVar19 + iVar14;
            iVar12 = iVar13 * sVar18;
            if (iVar13 != iVar7) break;
            iVar23 = (int)pvVar21 - iVar13 * sVar20;
            piVar19 = piVar19 + -(iVar13 * iVar14);
            *piVar26 = 0;
            if ((int)piVar8 + -1 == iVar5) {
              return;
            }
          }
        }
      } while( true );
    }
  }
  return;
}
