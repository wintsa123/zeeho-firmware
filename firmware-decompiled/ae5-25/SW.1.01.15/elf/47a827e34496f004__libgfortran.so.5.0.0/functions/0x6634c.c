// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_size0、FUN_00022498、FUN_000229a8、FUN_00022560、VectorShiftRight，使用字符串 "return value"，并访问全局量 LAB_00066790，根据条件分支处理。
// 名称：FUN_0006634c
// 地址：0x6634c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006634c(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int *param_5,byte *param_6,size_t param_7)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  int iVar13;
  uint uVar14;
  void *__dest;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  size_t *psVar20;
  int *piVar21;
  size_t sVar22;
  size_t __n;
  int iVar23;
  int iVar24;
  size_t *psVar25;
  uint uVar26;
  uint uVar27;
  size_t *psVar28;
  size_t sVar29;
  undefined8 uVar30;
  void *local_200;
  void *local_1fc;
  int *local_1f8;
  uint *local_1f4;
  int local_1f0;
  int iStack_1ec;
  uint local_1e8;
  size_t local_1e0;
  uint local_1d0;
  uint uStack_1cc;
  size_t local_1c0;
  uint local_19c;
  size_t local_190 [15];
  size_t local_154 [15];
  int local_118 [15];
  size_t local_dc [15];
  int local_a0 [15];
  int local_64 [16];

  iVar3 = _gfortran_size0(param_2);
  __n = param_2[2];
  if (param_5 == (int *)0x0) {
    local_1f8 = param_5;
    if (*param_1 == 0) goto LAB_00066790;
LAB_00066384:
    if (DAT_000c49cc == 0) goto LAB_00066392;
    FUN_00022498(param_1,param_2,"return value","EOSHIFT");
  }
  else {
    local_1f8 = (int *)(*param_5 + -1);
    if (*param_1 != 0) goto LAB_00066384;
LAB_00066790:
    iVar7 = FUN_000229a8(iVar3,__n);
    cVar1 = *(char *)(param_2 + 4);
    *param_1 = iVar7;
    param_1[1] = 0;
    iVar7 = param_2[3];
    iVar23 = param_2[4];
    param_1[2] = param_2[2];
    param_1[3] = iVar7;
    param_1[4] = iVar23;
    if ('\0' < cVar1) {
      iVar23 = 1;
      iVar7 = param_2[8] - param_2[7];
      piVar18 = param_2 + 10;
      piVar17 = param_1;
      while( true ) {
        piVar17[7] = 0;
        piVar17[8] = iVar7;
        piVar17[6] = iVar23;
        if (piVar17 + 3 == param_1 + (short)cVar1 * 3) break;
        iVar23 = (piVar17[8] - piVar17[7]) * iVar23 + iVar23;
        iVar7 = piVar18[1] - *piVar18;
        piVar18 = piVar18 + 3;
        piVar17 = piVar17 + 3;
      }
    }
    iVar7 = FUN_000229a8(iVar3,__n);
    *param_1 = iVar7;
  }
  if (DAT_000c49cc != 0) {
    FUN_00022560(param_3,param_2,local_1f8,"SHIFT argument","EOSHIFT");
  }
LAB_00066392:
  if (iVar3 != 0) {
    piVar18 = (int *)(int)*(char *)(param_2 + 4);
    local_64[0] = 1;
    local_a0[0] = 0;
    if ((int)piVar18 < 1) {
      local_19c = 0;
      local_1c0 = 0;
      local_1e0 = 0;
    }
    else {
      iVar23 = param_2[2];
      piVar21 = (int *)0x0;
      iVar7 = param_1[2];
      local_19c = 0;
      local_1c0 = 0;
      local_1e0 = 0;
      puVar8 = param_2;
      iVar3 = 0;
      piVar17 = param_1;
      do {
        while (local_1f8 != piVar21) {
          iVar24 = piVar17[6];
          iVar15 = puVar8[6];
          iVar13 = param_3[iVar3 * 3 + 6];
          local_a0[iVar3] = 0;
          iVar6 = puVar8[8];
          local_118[iVar3] = iVar13;
          local_190[iVar3] = iVar7 * iVar24;
          iVar24 = puVar8[7];
          local_154[iVar3] = iVar23 * iVar15;
          local_64[iVar3] = (iVar6 + 1) - iVar24;
          sVar11 = 0;
          if (param_4 != (undefined4 *)0x0) {
            sVar11 = param_4[2] * param_4[iVar3 * 3 + 6];
          }
          piVar21 = (int *)((int)piVar21 + 1);
          puVar8 = puVar8 + 3;
          piVar17 = piVar17 + 3;
          local_dc[iVar3] = sVar11;
          iVar3 = iVar3 + 1;
          if (piVar21 == piVar18) goto LAB_000664a8;
        }
        piVar4 = piVar17 + 6;
        piVar21 = (int *)((int)piVar21 + 1);
        piVar17 = piVar17 + 3;
        local_1c0 = iVar23 * puVar8[6];
        local_1e0 = iVar7 * *piVar4;
        local_19c = (puVar8[8] + 1) - puVar8[7];
        if (local_1c0 == 0) {
          local_1c0 = __n;
        }
        if (local_1e0 == 0) {
          local_1e0 = __n;
        }
        puVar8 = puVar8 + 3;
      } while (piVar21 != piVar18);
    }
LAB_000664a8:
    iVar3 = local_64[0];
    sVar11 = local_154[0];
    if (local_154[0] == 0) {
      sVar11 = __n;
    }
    sVar12 = local_190[0];
    if (local_190[0] == 0) {
      sVar12 = __n;
    }
    iVar7 = local_118[0];
    if (local_118[0] == 0) {
      iVar7 = 1;
    }
    if (param_4 == (undefined4 *)0x0) {
      local_200 = (void *)*param_1;
      local_1f8 = (int *)*param_2;
      local_1f4 = (uint *)*param_3;
      local_1fc = (void *)0x0;
    }
    else {
      if (local_dc[0] == 0) {
        local_dc[0] = __n;
      }
      local_200 = (void *)*param_1;
      local_1f8 = (int *)*param_2;
      local_1f4 = (uint *)*param_3;
      local_1fc = (void *)*param_4;
    }
    sVar2 = local_dc[0];
    if (local_200 != (void *)0x0) {
      uVar30 = VectorShiftRight(CONCAT44(local_19c,local_19c),0x20);
      do {
        uVar27 = local_1f4[1];
        uVar26 = (int)uVar27 >> 0x1f;
        uVar14 = uVar26 ^ *local_1f4;
        local_1e8 = uVar14 - uVar26;
        iVar23 = ((uVar26 ^ uVar27) - uVar26) - (uint)(uVar14 < uVar26);
        local_1d0 = (uint)uVar30;
        uStack_1cc = (uint)((ulonglong)uVar30 >> 0x20);
        if ((int)((uStack_1cc - iVar23) - (uint)(local_1d0 < local_1e8)) < 0 ==
            (SBORROW4(uStack_1cc,iVar23) !=
            SBORROW4(uStack_1cc - iVar23,(uint)(local_1d0 < local_1e8)))) {
          local_1f0 = local_1d0 - local_1e8;
          iStack_1ec = (uStack_1cc - iVar23) - (uint)(local_1d0 < local_1e8);
          local_1d0 = local_1e8;
          uVar26 = *local_1f4;
          uStack_1cc = uVar27;
        }
        else {
          local_1f0 = 0;
          iStack_1ec = 0;
          local_1e8 = local_19c;
          uVar26 = local_1d0;
        }
        if ((int)uStack_1cc < (int)(uint)(uVar26 == 0)) {
          __dest = (void *)(local_1e0 * local_1d0 + (int)local_200);
          piVar17 = local_1f8;
        }
        else {
          __dest = local_200;
          piVar17 = (void *)(local_1c0 * local_1d0 + (int)local_1f8);
        }
        if (__n == local_1c0 && __n == local_1e0) {
          memcpy(__dest,piVar17,local_1f0 * __n);
          __dest = (void *)((int)__dest + local_1f0 * __n);
        }
        else if ((int)(uint)(local_1f0 == 0) <= iStack_1ec) {
          iVar23 = 0;
          pvVar5 = __dest;
          do {
            iVar23 = iVar23 + 1;
            pvVar5 = memcpy(pvVar5,piVar17,__n);
            piVar17 = (int *)((int)piVar17 + local_1c0);
            pvVar5 = (void *)((int)pvVar5 + local_1e0);
          } while (local_1f0 != iVar23);
          __dest = (void *)(local_1e0 * local_1f0 + (int)__dest);
        }
        if ((int)uStack_1cc < 0) {
          __dest = local_200;
        }
        if (local_1fc == (void *)0x0) {
          iVar23 = local_1e8 - 1;
          if (local_1e8 != 0) {
            if (param_7 == 1) goto LAB_00066770;
            do {
              if (0 < (int)__n) {
                iVar24 = 0;
                do {
                  pvVar5 = (void *)((int)__dest + iVar24);
                  iVar24 = iVar24 + param_7;
                  memcpy(pvVar5,param_6,param_7);
                } while (iVar24 < (int)__n);
              }
              while( true ) {
                if (iVar23 == 0) goto LAB_000665ec;
                iVar23 = iVar23 + -1;
                __dest = (void *)((int)__dest + local_1e0);
                if (param_7 != 1) break;
LAB_00066770:
                memset(__dest,(uint)*param_6,__n);
              }
            } while( true );
          }
        }
        else {
          for (; local_1e8 != 0; local_1e8 = local_1e8 - 1) {
            memcpy(__dest,local_1fc,__n);
            __dest = (void *)((int)__dest + local_1e0);
          }
        }
LAB_000665ec:
        local_200 = (void *)((int)local_200 + sVar12);
        local_a0[0] = local_a0[0] + 1;
        local_1f8 = (int *)((int)local_1f8 + sVar11);
        local_1f4 = local_1f4 + iVar7 * 2;
        local_1fc = (void *)((int)local_1fc + sVar2);
        if (local_a0[0] == iVar3) {
          iVar6 = 0;
          piVar21 = local_a0;
          iVar23 = iVar3;
          psVar20 = local_dc;
          sVar22 = sVar12;
          iVar24 = iVar7;
          sVar29 = sVar11;
          psVar25 = local_190;
          piVar17 = local_118;
          psVar28 = local_154;
          do {
            psVar28 = psVar28 + 1;
            piVar17 = piVar17 + 1;
            psVar25 = psVar25 + 1;
            sVar10 = *psVar20;
            iVar16 = sVar22 * iVar23;
            piVar4 = piVar21 + 1;
            *piVar21 = 0;
            iVar19 = iVar24 * iVar23;
            iVar6 = iVar6 + 1;
            iVar15 = sVar29 * iVar23;
            iVar13 = iVar23 * sVar10;
            if ((int)piVar18 + -1 <= iVar6) {
              return;
            }
            iVar24 = *piVar17;
            sVar22 = *psVar25;
            iVar9 = *piVar4;
            sVar29 = *psVar28;
            local_1f4 = local_1f4 + (iVar24 - iVar19) * 2;
            local_200 = (void *)((int)local_200 + (sVar22 - iVar16));
            sVar10 = psVar20[1];
            *piVar4 = iVar9 + 1;
            iVar23 = local_64[iVar6];
            local_1f8 = (int *)((int)local_1f8 + (sVar29 - iVar15));
            local_1fc = (void *)((int)local_1fc + (sVar10 - iVar13));
            piVar21 = piVar4;
            psVar20 = psVar20 + 1;
          } while (iVar9 + 1 == iVar23);
        }
      } while( true );
    }
  }
  return;
}
