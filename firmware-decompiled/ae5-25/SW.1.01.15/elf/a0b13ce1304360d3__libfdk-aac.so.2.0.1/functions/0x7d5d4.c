// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c7a4、FUN_000a8b30、FUN_000a899c、FUN_000a82e8、FUN_0009f510，操作全局量 LAB_0007db62、LAB_0007d8a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007d5d4
// 地址：0x7d5d4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007d5d4(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9,undefined4 param_10,undefined4 param_11)

{
  bool bVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  byte *pbVar21;
  int iVar22;
  uint *puVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  uint *puVar29;
  uint *puVar30;
  int iVar31;
  int *piVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  int *piVar37;
  int *piVar38;
  byte *pbVar39;
  int iVar40;
  int local_35c;
  int *local_358;
  int local_348;
  int *local_33c;
  uint local_2e0;
  uint local_2dc [6];
  undefined1 auStack_2c4 [4];
  int local_2c0;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298 [78];
  int local_160 [79];

  pbVar39 = (byte *)*param_1;
  iVar31 = param_8 * param_6 + (uint)*pbVar39;
  param_6 = param_6 * param_7;
  FUN_0007c7a4(param_1,param_9 & 0xff,param_10,param_11,local_2dc);
  uVar25 = (uint)pbVar39[1];
  bVar3 = *pbVar39;
  bVar4 = pbVar39[0x48];
  if (uVar25 != 0) {
    iVar40 = (0x40 - ((uint)pbVar39[uVar25 * 6 + 0xb] + (uint)pbVar39[uVar25 * 6 + 0xd])) * 4;
    if (param_6 < iVar31) {
      iVar36 = ((uint)pbVar39[uVar25 * 6 + 0xb] + (uint)pbVar39[uVar25 * 6 + 0xd]) * 4;
      piVar32 = (int *)(param_6 * 4 + param_5);
      piVar9 = (int *)(param_4 + param_6 * 4);
      do {
        piVar10 = piVar9 + 1;
        FUN_000a8b30(*piVar9 + iVar36,iVar40);
        FUN_000a8b30(*piVar32 + iVar36,iVar40);
        piVar32 = piVar32 + 1;
        piVar9 = piVar10;
      } while ((int *)(param_4 + iVar31 * 4) != piVar10);
    }
  }
  local_348 = *(int *)(param_2 + 0x30);
  iVar36 = *(int *)(param_2 + 0x34);
  iVar40 = *(int *)(param_3 + 8);
  if (local_348 < iVar36) {
    piVar32 = local_298 + 2;
    piVar38 = local_298 + param_6 + 1;
    piVar19 = local_160 + param_6 + 1;
    piVar9 = (int *)(param_4 + param_6 * 4);
    piVar10 = (int *)(param_5 + param_6 * 4);
    piVar26 = (int *)(param_4 + iVar31 * 4);
    local_33c = param_1 + local_348 + 0x386;
    do {
      piVar2 = local_33c + 1;
      local_298[0] = *piVar2;
      local_160[0] = local_33c[0x381];
      local_298[1] = local_33c[0x41];
      local_160[1] = local_33c[0x3c1];
      if (0 < param_6) {
        piVar16 = local_160 + 2;
        piVar20 = piVar32;
        piVar12 = local_33c + 0x81;
        do {
          iVar11 = piVar12[0x380];
          piVar37 = piVar20 + 1;
          *piVar20 = *piVar12;
          *piVar16 = iVar11;
          piVar16 = piVar16 + 1;
          piVar20 = piVar37;
          piVar12 = piVar12 + 0x40;
        } while (piVar32 + param_6 != piVar37);
      }
      uVar25 = (uint)*pbVar39;
      if (param_6 < (int)(pbVar39[0x48] + uVar25)) {
        iVar11 = local_348 * 4;
        piVar12 = piVar9;
        iVar17 = param_6;
        piVar16 = piVar38;
        piVar37 = piVar10;
        piVar20 = piVar19;
        do {
          iVar17 = iVar17 + 1;
          iVar27 = *piVar37;
          piVar16 = piVar16 + 1;
          *piVar16 = *(int *)(*piVar12 + iVar11);
          piVar20 = piVar20 + 1;
          *piVar20 = *(int *)(iVar27 + iVar11);
          uVar25 = (uint)*pbVar39;
          piVar12 = piVar12 + 1;
          piVar37 = piVar37 + 1;
        } while (iVar17 < (int)(pbVar39[0x48] + uVar25));
      }
      else {
        iVar11 = local_348 << 2;
      }
      piVar16 = piVar2;
      iVar17 = 0;
      while( true ) {
        *piVar16 = *(int *)(*(int *)(param_4 + (uVar25 + iVar17 + -2) * 4) + iVar11);
        piVar16[0x380] = *(int *)(*(int *)(param_5 + ((uint)*pbVar39 + iVar17 + -2) * 4) + iVar11);
        if ((int)(uint)pbVar39[0x48] < iVar17) break;
        uVar25 = (uint)*pbVar39;
        piVar16 = piVar16 + 0x40;
        iVar17 = iVar17 + 1;
      }
      iVar17 = FUN_000a899c(local_298,pbVar39[0x48] + 2);
      iVar27 = FUN_000a899c(local_298 + pbVar39[0x48] + 2,*pbVar39);
      iVar13 = FUN_000a899c(local_160,pbVar39[0x48] + 2);
      if (iVar27 <= iVar17) {
        iVar17 = iVar27;
      }
      if (0x1c < iVar17) {
        iVar17 = 0x1d;
      }
      if (iVar13 <= iVar17) {
        iVar17 = iVar13;
      }
      iVar27 = FUN_000a899c(local_160 + pbVar39[0x48] + 2,*pbVar39);
      if (iVar17 <= iVar27) {
        iVar27 = iVar17;
      }
      uVar25 = iVar27 - 1U & ~((int)(iVar27 - 1U) >> 0x1f);
      FUN_000a82e8(local_298,pbVar39[0x48] + 2,uVar25);
      FUN_000a82e8(local_298 + pbVar39[0x48] + 2,*pbVar39,uVar25);
      FUN_000a82e8(local_160,pbVar39[0x48] + 2,uVar25);
      FUN_000a82e8(local_160 + pbVar39[0x48] + 2,*pbVar39,uVar25);
      iVar17 = FUN_0009f510(auStack_2c4,piVar32,local_160 + 2,(uint)bVar3 + (uint)bVar4);
      bVar1 = 0x7e < (int)(local_29c + (iVar17 + (iVar40 + uVar25) * 2) * 2);
      iVar17 = 0;
      iVar27 = 0;
      if (local_2a0 != 0) {
        iVar17 = local_2a0;
        if (local_2a0 < 0) {
          iVar17 = -local_2a0;
        }
        uVar35 = (int)((longlong)local_2b8 * (longlong)local_2b0 >> 0x21) -
                 ((int)((ulonglong)((longlong)local_2ac * (longlong)local_2a4) >> 0x20) +
                  (int)((ulonglong)((longlong)local_2b4 * (longlong)local_2c0) >> 0x20) >> 1);
        uVar33 = (int)uVar35 >> 0x1f;
        iVar27 = FUN_000a46ec((uVar35 ^ uVar33) - uVar33,iVar17,&local_2e0);
        uVar35 = local_29c + local_2e0;
        if ((int)uVar35 < 1) {
          sVar8 = (short)((uint)(iVar27 >> (-uVar35 & 0xff)) >> 0x10);
LAB_0007db62:
          if (-(local_2a0 >> 0x1f) != -uVar33) {
            sVar8 = -sVar8;
          }
          iVar27 = (int)sVar8;
        }
        else {
          if (iVar27 < 0x7fffffff >> (uVar35 & 0xff)) {
            sVar8 = (short)((uint)(iVar27 << (uVar35 & 0xff)) >> 0x10);
            goto LAB_0007db62;
          }
          iVar27 = 0;
          bVar1 = true;
        }
        uVar35 = (int)((longlong)local_2ac * (longlong)local_2b0 >> 0x21) +
                 ((int)((ulonglong)((longlong)local_2b8 * (longlong)local_2a4) >> 0x20) -
                  (int)((ulonglong)((longlong)local_2a8 * (longlong)local_2c0) >> 0x20) >> 1);
        uVar33 = (int)uVar35 >> 0x1f;
        iVar17 = FUN_000a46ec((uVar35 ^ uVar33) - uVar33,iVar17,&local_2e0);
        uVar35 = local_29c + local_2e0;
        if ((int)uVar35 < 1) {
          sVar8 = (short)((uint)(iVar17 >> (-uVar35 & 0xff)) >> 0x10);
        }
        else {
          if (0x7fffffff >> (uVar35 & 0xff) <= iVar17) {
            iVar17 = 0;
            bVar1 = true;
            goto LAB_0007d8a0;
          }
          sVar8 = (short)((uint)(iVar17 << (uVar35 & 0xff)) >> 0x10);
        }
        if (-(local_2a0 >> 0x1f) != -uVar33) {
          sVar8 = -sVar8;
        }
        iVar17 = (int)sVar8;
      }
LAB_0007d8a0:
      if (local_2c0 == 0) {
        iVar13 = 0;
        local_35c = 0;
LAB_0007da56:
        if (0x3fffffff < iVar17 * iVar17 + iVar27 * iVar27) {
          bVar1 = true;
        }
        if (bVar1) goto LAB_0007d912;
      }
      else {
        iVar13 = local_2c0 >> 1;
        uVar33 = (int)((ulonglong)((longlong)local_2b0 * (longlong)(short)iVar27) >> 0x10) +
                 (int)((ulonglong)((longlong)local_2a4 * (longlong)(short)iVar17) >> 0x10) +
                 (local_2b8 >> 3);
        iVar14 = (uVar33 ^ (int)uVar33 >> 0x1f) - ((int)uVar33 >> 0x1f);
        if (iVar14 < iVar13) {
          iVar13 = local_2c0;
          if (local_2c0 < 0) {
            iVar13 = -local_2c0;
          }
          iVar13 = FUN_000a46ec(iVar14,iVar13,&local_2e0);
          if ((int)(local_2e0 + 1) < 1) {
            sVar8 = (short)((uint)(iVar13 >> (~local_2e0 & 0xff)) >> 0x10);
          }
          else {
            sVar8 = (short)((uint)(iVar13 << (local_2e0 + 1 & 0xff)) >> 0x10);
          }
          iVar13 = local_2c0 >> 1;
          if ((uint)(0 < (int)uVar33) != -(local_2c0 >> 0x1f)) {
            sVar8 = -sVar8;
          }
          local_35c = (int)sVar8;
          iVar14 = local_35c * local_35c;
        }
        else {
          iVar14 = 0;
          bVar1 = true;
          local_35c = 0;
        }
        uVar33 = ((int)((ulonglong)((longlong)local_2b0 * (longlong)(short)iVar17) >> 0x10) -
                 (int)((ulonglong)((longlong)local_2a4 * (longlong)(short)iVar27) >> 0x10)) +
                 (local_2ac >> 3);
        iVar15 = (uVar33 ^ (int)uVar33 >> 0x1f) - ((int)uVar33 >> 0x1f);
        if (iVar15 < iVar13) {
          iVar13 = local_2c0;
          if (local_2c0 < 0) {
            iVar13 = -local_2c0;
          }
          iVar13 = FUN_000a46ec(iVar15,iVar13,&local_2e0);
          if ((int)(local_2e0 + 1) < 1) {
            sVar8 = (short)((uint)(iVar13 >> (~local_2e0 & 0xff)) >> 0x10);
          }
          else {
            sVar8 = (short)((uint)(iVar13 << (local_2e0 + 1 & 0xff)) >> 0x10);
          }
          if ((uint)(0 < (int)uVar33) != -(local_2c0 >> 0x1f)) {
            sVar8 = -sVar8;
          }
          iVar13 = (int)sVar8;
          iVar15 = iVar13 * iVar13;
        }
        else {
          iVar13 = 0;
          bVar1 = true;
          iVar15 = iVar13;
        }
        if (iVar14 + iVar15 < 0x40000000) goto LAB_0007da56;
LAB_0007d912:
        local_35c = 0;
        iVar13 = 0;
        iVar27 = 0;
        iVar17 = 0;
      }
      iVar14 = 0;
      pbVar21 = pbVar39 + 4;
      do {
        if (local_348 < (int)(uint)*pbVar21) break;
        iVar14 = iVar14 + 1;
        pbVar21 = pbVar21 + 1;
      } while (iVar14 != 5);
      uVar33 = local_2dc[iVar14];
      sVar8 = (short)(uVar33 >> 0x10);
      iVar14 = (int)sVar8 * (int)sVar8;
      iVar15 = (int)uVar33 >> 0x10;
      iVar14 = (iVar14 * 2 >> 0x1f ^ iVar14 * 2) >> 0x10;
      if (iVar14 < 1) {
        if (param_6 < iVar31) {
          piVar16 = piVar38;
          piVar12 = piVar9;
          piVar20 = piVar19;
          piVar37 = piVar10;
          do {
            piVar16 = piVar16 + 1;
            piVar24 = piVar12 + 1;
            iVar17 = *piVar37;
            *(int *)(*piVar12 + iVar11) = *piVar16 >> (uVar25 + 2 & 0xff);
            piVar20 = piVar20 + 1;
            *(int *)(iVar17 + iVar11) = *piVar20 >> (uVar25 + 2 & 0xff);
            piVar12 = piVar24;
            piVar37 = piVar37 + 1;
          } while (piVar26 != piVar24);
        }
      }
      else if (param_6 < iVar31) {
        piVar16 = piVar9;
        piVar20 = local_298 + param_6;
        piVar12 = local_160 + param_6;
        local_358 = piVar10;
        do {
          iVar22 = piVar20[1];
          iVar28 = *piVar20;
          iVar18 = piVar12[1];
          sVar8 = (short)((uint)(iVar13 * iVar15 * 2) >> 0x10);
          sVar5 = (short)((uint)(local_35c * iVar15 * 2) >> 0x10);
          sVar6 = (short)((uint)(iVar27 * iVar14 * 2) >> 0x10);
          iVar34 = *piVar12;
          sVar7 = (short)((uint)(iVar17 * iVar14 * 2) >> 0x10);
          piVar37 = piVar16 + 1;
          *(int *)(*piVar16 + iVar11) =
               (piVar20[2] >> (uVar25 + 2 & 0xff)) +
               ((((int)((ulonglong)((longlong)iVar22 * (longlong)sVar5) >> 0x10) -
                 (int)((ulonglong)((longlong)iVar18 * (longlong)sVar8) >> 0x10)) +
                (int)((ulonglong)((longlong)iVar28 * (longlong)sVar6) >> 0x10)) -
                (int)((ulonglong)((longlong)iVar34 * (longlong)sVar7) >> 0x10) >> (uVar25 & 0xff)) *
               2;
          *(int *)(*local_358 + iVar11) =
               (piVar12[2] >> (uVar25 + 2 & 0xff)) +
               ((int)((ulonglong)((longlong)iVar28 * (longlong)sVar7) >> 0x10) +
                (int)((ulonglong)((longlong)iVar18 * (longlong)sVar5) >> 0x10) +
                (int)((ulonglong)((longlong)iVar22 * (longlong)sVar8) >> 0x10) +
                (int)((ulonglong)((longlong)iVar34 * (longlong)sVar6) >> 0x10) >> (uVar25 & 0xff)) *
               2;
          piVar16 = piVar37;
          piVar20 = piVar20 + 1;
          piVar12 = piVar12 + 1;
          local_358 = local_358 + 1;
        } while (piVar26 != piVar37);
      }
      local_348 = local_348 + 1;
      local_33c = piVar2;
    } while (iVar36 != local_348);
  }
  if (0 < (int)param_9) {
    puVar23 = &local_2e0;
    puVar29 = param_1 + 1;
    do {
      puVar23 = puVar23 + 1;
      puVar30 = puVar29 + 1;
      *puVar29 = *puVar23;
      puVar29 = puVar30;
    } while (puVar30 != param_1 + param_9 + 1);
  }
  *(int *)(param_3 + 8) = iVar40 + -2;
  return;
}
