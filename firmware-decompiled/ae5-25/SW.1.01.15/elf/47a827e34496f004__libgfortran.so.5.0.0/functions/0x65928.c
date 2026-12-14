// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_size0、FUN_000229a8、FUN_00022498、FUN_00022560、VectorShiftRight，使用字符串 "return value"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：FUN_00065928
// 地址：0x65928
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00065928(int *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,int *param_5,
                 byte *param_6,size_t param_7)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  size_t sVar15;
  void *__dest;
  int iVar16;
  int iVar17;
  size_t sVar18;
  int *piVar19;
  size_t sVar20;
  int iVar21;
  void *pvVar22;
  int iVar23;
  uint *puVar24;
  size_t __n;
  int iVar25;
  int *piVar26;
  size_t *psVar27;
  undefined8 uVar28;
  uint local_1b8;
  uint uStack_1b4;
  int local_1b0;
  int iStack_1ac;
  void *local_1a0;
  size_t local_19c;
  uint local_198;
  uint local_190;
  uint uStack_18c;
  size_t local_180;
  uint local_160;
  size_t local_154 [15];
  size_t local_118 [15];
  int local_dc [15];
  int local_a0 [15];
  int local_64 [16];

  __n = param_2[2];
  iVar21 = 0;
  if (param_5 != (int *)0x0) {
    iVar21 = *param_5 + -1;
  }
  local_a0[0] = 0;
  local_64[0] = 1;
  iVar2 = _gfortran_size0(param_2);
  if (*param_1 == 0) {
    cVar1 = *(char *)(param_2 + 4);
    param_1[1] = 0;
    iVar12 = param_2[3];
    iVar7 = param_2[4];
    param_1[2] = param_2[2];
    param_1[3] = iVar12;
    param_1[4] = iVar7;
    if ('\0' < cVar1) {
      iVar7 = 1;
      iVar12 = param_2[8] - param_2[7];
      piVar14 = param_1;
      piVar19 = param_2 + 10;
      while( true ) {
        piVar14[7] = 0;
        piVar14[8] = iVar12;
        piVar14[6] = iVar7;
        if (param_1 + (short)cVar1 * 3 == piVar14 + 3) break;
        iVar7 = (piVar14[8] - piVar14[7]) * iVar7 + iVar7;
        iVar12 = piVar19[1] - *piVar19;
        piVar14 = piVar14 + 3;
        piVar19 = piVar19 + 3;
      }
    }
    iVar12 = FUN_000229a8(iVar2,__n);
    *param_1 = iVar12;
  }
  else {
    if (DAT_000c49cc == 0) goto LAB_00065970;
    FUN_00022498(param_1,param_2,"return value","EOSHIFT");
  }
  if (DAT_000c49cc != 0) {
    FUN_00022560(param_3,param_2,iVar21,"SHIFT argument","EOSHIFT");
  }
LAB_00065970:
  if (iVar2 != 0) {
    iVar2 = (int)*(char *)(param_2 + 4);
    if (iVar2 < 1) {
      local_160 = 0;
      local_180 = 0;
      local_19c = 0;
    }
    else {
      iVar7 = param_2[2];
      iVar23 = param_1[2];
      iVar25 = 0;
      local_19c = 0;
      local_160 = 0;
      local_180 = 0;
      iVar12 = 0;
      puVar11 = param_2;
      piVar14 = param_1;
      do {
        if (iVar21 == iVar25) {
          local_180 = iVar7 * puVar11[6];
          local_19c = iVar23 * piVar14[6];
          if (local_19c == 0) {
            local_19c = __n;
          }
          local_160 = (puVar11[8] + 1) - puVar11[7];
          if (local_180 == 0) {
            local_180 = __n;
          }
          iVar17 = iVar12;
        }
        else {
          iVar17 = piVar14[6];
          iVar10 = puVar11[6];
          iVar6 = param_3[iVar12 * 3 + 6];
          local_a0[iVar12] = 0;
          local_dc[iVar12] = iVar6;
          iVar6 = puVar11[8];
          local_154[iVar12] = iVar23 * iVar17;
          iVar17 = iVar12 + 1;
          local_64[iVar12] = (iVar6 + 1) - puVar11[7];
          local_118[iVar12] = iVar7 * iVar10;
        }
        iVar25 = iVar25 + 1;
        puVar11 = puVar11 + 3;
        piVar14 = piVar14 + 3;
        iVar12 = iVar17;
      } while (iVar25 != iVar2);
    }
    iVar21 = local_64[0];
    puVar24 = (uint *)*param_3;
    sVar5 = local_118[0];
    if (local_118[0] == 0) {
      sVar5 = __n;
    }
    sVar15 = local_154[0];
    if (local_154[0] == 0) {
      sVar15 = __n;
    }
    local_1a0 = (void *)*param_1;
    iVar12 = local_dc[0];
    if (local_dc[0] == 0) {
      iVar12 = 1;
    }
    pvVar22 = (void *)*param_2;
    if (local_1a0 != (void *)0x0) {
      uVar28 = VectorShiftRight(CONCAT44(local_160,local_160),0x20);
      iVar25 = iVar12 * local_64[0];
      iVar7 = sVar15 * local_64[0];
      iVar23 = sVar5 * local_64[0];
      do {
        local_1b8 = *puVar24;
        uStack_1b4 = puVar24[1];
        uVar8 = (int)uStack_1b4 >> 0x1f;
        local_198 = (local_1b8 ^ uVar8) - uVar8;
        iVar17 = ((uStack_1b4 ^ uVar8) - uVar8) - (uint)((local_1b8 ^ uVar8) < uVar8);
        local_190 = (uint)uVar28;
        uStack_18c = (uint)((ulonglong)uVar28 >> 0x20);
        if ((int)((uStack_18c - iVar17) - (uint)(local_190 < local_198)) < 0 ==
            (SBORROW4(uStack_18c,iVar17) !=
            SBORROW4(uStack_18c - iVar17,(uint)(local_190 < local_198)))) {
          local_1b0 = local_190 - local_198;
          iStack_1ac = (uStack_18c - iVar17) - (uint)(local_190 < local_198);
          local_190 = local_198;
        }
        else {
          local_1b8 = local_190;
          uStack_1b4 = uStack_18c;
          local_1b0 = 0;
          iStack_1ac = 0;
          local_198 = local_160;
        }
        if ((int)uStack_1b4 < (int)(uint)(local_1b8 == 0)) {
          __dest = (void *)(local_19c * local_190 + (int)local_1a0);
          pvVar4 = pvVar22;
        }
        else {
          __dest = local_1a0;
          pvVar4 = (void *)(local_180 * local_190 + (int)pvVar22);
        }
        if (__n == local_180 && __n == local_19c) {
          memcpy(__dest,pvVar4,local_1b0 * __n);
          __dest = (void *)((int)__dest + local_1b0 * __n);
        }
        else if ((int)(uint)(local_1b0 == 0) <= iStack_1ac) {
          iVar17 = 0;
          pvVar3 = __dest;
          do {
            iVar17 = iVar17 + 1;
            pvVar3 = memcpy(pvVar3,pvVar4,__n);
            pvVar4 = (void *)((int)pvVar4 + local_180);
            pvVar3 = (void *)((int)pvVar3 + local_19c);
          } while (iVar17 != local_1b0);
          __dest = (void *)(local_19c * local_1b0 + (int)__dest);
        }
        if ((int)uStack_1b4 < 0) {
          __dest = local_1a0;
        }
        if (param_4 == (void *)0x0) {
          while (local_198 != 0) {
            while (local_198 = local_198 - 1, param_7 == 1) {
              memset(__dest,(uint)*param_6,__n);
              __dest = (void *)((int)__dest + local_19c);
              if (local_198 == 0) goto LAB_00065b54;
            }
            if (0 < (int)__n) {
              iVar17 = 0;
              do {
                pvVar4 = (void *)((int)__dest + iVar17);
                iVar17 = iVar17 + param_7;
                memcpy(pvVar4,param_6,param_7);
              } while (iVar17 < (int)__n);
            }
            __dest = (void *)((int)__dest + local_19c);
          }
        }
        else {
          for (; local_198 != 0; local_198 = local_198 - 1) {
            memcpy(__dest,param_4,__n);
            __dest = (void *)((int)__dest + local_19c);
          }
        }
LAB_00065b54:
        local_1a0 = (void *)((int)local_1a0 + sVar15);
        local_a0[0] = local_a0[0] + 1;
        pvVar22 = (void *)((int)pvVar22 + sVar5);
        puVar24 = puVar24 + iVar12 * 2;
        if (local_a0[0] == iVar21) {
          iVar17 = (int)pvVar22 - iVar23;
          puVar24 = puVar24 + iVar25 * -2;
          local_a0[0] = 0;
          if (iVar2 < 3) {
            return;
          }
          piVar14 = local_64;
          piVar19 = local_a0;
          psVar27 = local_118;
          piVar26 = local_dc;
          iVar6 = 1;
          iVar10 = iVar7;
          while( true ) {
            psVar27 = psVar27 + 1;
            piVar26 = piVar26 + 1;
            piVar14 = piVar14 + 1;
            piVar19 = piVar19 + 1;
            sVar20 = *psVar27;
            sVar18 = local_154[iVar6];
            iVar13 = *piVar19 + 1;
            iVar16 = *piVar26;
            iVar6 = iVar6 + 1;
            iVar9 = *piVar14;
            local_1a0 = (void *)((int)local_1a0 + (sVar18 - iVar10));
            pvVar22 = (void *)(iVar17 + sVar20);
            *piVar19 = iVar13;
            puVar24 = puVar24 + iVar16 * 2;
            iVar10 = iVar13 * sVar18;
            if (iVar13 != iVar9) break;
            iVar17 = (int)pvVar22 - iVar13 * sVar20;
            puVar24 = puVar24 + iVar13 * iVar16 * -2;
            *piVar19 = 0;
            if (iVar2 + -1 == iVar6) {
              return;
            }
          }
        }
      } while( true );
    }
  }
  return;
}
