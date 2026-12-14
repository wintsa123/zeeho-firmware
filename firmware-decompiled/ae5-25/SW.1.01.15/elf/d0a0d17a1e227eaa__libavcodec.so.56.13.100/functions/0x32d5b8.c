// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0032d2ec、FUN_0032cdb0、memcpy，操作全局量 DAT_00528b18、LAB_0032d8f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0032d5b8
// 地址：0x32d5b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0032d5b8(int param_1,int *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined2 *puVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  void *pvVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar19;
  int iVar18;
  undefined2 *puVar20;
  void **ppvVar21;
  void **ppvVar22;
  short *psVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  void **ppvVar28;
  void **ppvVar29;
  int iVar30;
  int *piVar31;
  int iVar32;
  int local_460;
  int local_458;
  int local_454;
  short local_450;
  int local_44c;
  uint local_444;
  int local_440;
  void *local_42c;
  void *local_428 [257];

  uVar15 = *(uint *)(param_1 + 0x50);
  iVar4 = *(int *)(param_1 + 0x48);
  uVar24 = uVar15 & 7;
  uVar9 = *(uint *)(param_1 + 0x58);
  bVar2 = *(byte *)(iVar4 + (uVar15 >> 3));
  if ((int)uVar15 < (int)uVar9) {
    uVar15 = uVar15 + 1;
  }
  *(uint *)(param_1 + 0x50) = uVar15;
  if (((int)(uint)bVar2 >> uVar24 & 1U) == 0) {
    iVar4 = FUN_0032d2ec(param_1,param_2,param_3);
    return iVar4;
  }
  uVar16 = *(uint *)(iVar4 + (uVar15 >> 3));
  uVar24 = uVar15 + 4;
  if (uVar9 <= uVar15 + 4) {
    uVar24 = uVar9;
  }
  *(uint *)(param_1 + 0x50) = uVar24;
  uVar3 = *(ushort *)(&DAT_00528b18 + (uVar16 >> (uVar15 & 7) & 0xf) * 2);
  uVar16 = (uint)uVar3;
  uVar15 = uVar24;
  if (param_4 < 1) {
LAB_0032d8f0:
    if (param_3 < (int)uVar16) {
      return -0x41444e49;
    }
    uVar24 = *(uint *)(iVar4 + (uVar15 >> 3));
    if (uVar15 + 2 <= uVar9) {
      uVar9 = uVar15 + 2;
    }
    *(uint *)(param_1 + 0x50) = uVar9;
    uVar9 = uVar24 >> (uVar15 & 7) & 3;
    if (uVar9 == 3) {
      return -0x41444e49;
    }
    iVar4 = FUN_0032d2ec(param_1,param_2,uVar16);
    if (iVar4 < 0) {
      return iVar4;
    }
    if (uVar9 != 0) {
      FUN_0032cdb0(param_2,uVar9,uVar16);
    }
    uVar15 = *(uint *)(param_1 + 0x50);
    uVar9 = *(uint *)(param_1 + 0x58);
    iVar4 = *(int *)(param_1 + 0x48);
    uVar26 = uVar15;
    local_460 = param_3;
  }
  else {
    bVar2 = *(byte *)(iVar4 + (uVar24 >> 3));
    if ((int)uVar24 < (int)uVar9) {
      uVar15 = uVar24 + 1;
    }
    *(uint *)(param_1 + 0x50) = uVar15;
    uVar26 = uVar24;
    if ((int)uVar24 < (int)uVar9) {
      uVar26 = uVar15;
    }
    if (((int)(uint)bVar2 >> (uVar24 & 7) & 1U) == 0) goto LAB_0032d8f0;
    if (param_4 < (int)uVar16) {
      return -0x41444e49;
    }
    param_2 = param_2 + -uVar16;
    local_460 = param_3 + uVar16;
    if (local_460 < (int)uVar16) {
      return -0x41444e49;
    }
  }
  uVar24 = uVar15 >> 3;
  uVar17 = uVar15 & 7;
  bVar2 = *(byte *)(iVar4 + uVar24);
  uVar11 = uVar15;
  if ((int)uVar15 < (int)uVar9) {
    uVar11 = uVar15 + 1;
  }
  *(uint *)(param_1 + 0x50) = uVar11;
  if ((int)uVar15 < (int)uVar9) {
    uVar24 = uVar11 >> 3;
  }
  puVar5 = (uint *)(iVar4 + uVar24);
  if ((int)uVar15 < (int)uVar9) {
    uVar26 = uVar11;
  }
  uVar24 = (int)(uint)bVar2 >> uVar17;
  if ((int)uVar15 < (int)uVar9) {
    uVar17 = uVar11 & 7;
  }
  iVar32 = 0;
  if ((uVar24 & 1) != 0) {
    uVar15 = *puVar5;
    uVar11 = uVar11 + 4;
    if (uVar9 <= uVar11) {
      uVar11 = uVar9;
    }
    puVar5 = (uint *)(iVar4 + (uVar11 >> 3));
    iVar32 = (uVar15 >> uVar17 & 0xf) + 1;
    uVar17 = uVar11 & 7;
    *(uint *)(param_1 + 0x50) = uVar11;
    uVar26 = uVar11;
  }
  uVar15 = (int)(uint)(byte)*puVar5 >> uVar17;
  if ((int)uVar11 < (int)uVar9) {
    uVar25 = uVar11 + 1;
    *(uint *)(param_1 + 0x50) = uVar25;
    uVar24 = uVar25 >> 3;
    uVar17 = uVar25 & 7;
    pbVar1 = (byte *)(iVar4 + uVar24);
    uVar26 = uVar25;
    if ((int)uVar25 < (int)uVar9) {
      uVar24 = uVar11 + 2 >> 3;
      uVar26 = uVar11 + 2;
    }
    uVar11 = uVar26;
    puVar5 = (uint *)(iVar4 + uVar24);
    uVar26 = uVar25;
    if ((int)uVar25 < (int)uVar9) {
      uVar26 = uVar11;
    }
    uVar24 = (int)(uint)*pbVar1 >> uVar17;
    if ((int)uVar25 < (int)uVar9) {
      uVar17 = uVar11 & 7;
    }
  }
  else {
    *(uint *)(param_1 + 0x50) = uVar11;
    uVar24 = (int)(uint)(byte)*puVar5 >> uVar17;
  }
  local_458 = (uVar15 & 1) + 6;
  *(uint *)(param_1 + 0x50) = uVar26;
  if ((uVar24 & 1) == 0) {
    local_444 = 10;
    local_44c = 0x10;
    local_450 = 0;
  }
  else {
    uVar15 = *puVar5;
    uVar11 = uVar11 + 3;
    if (uVar9 <= uVar11) {
      uVar11 = uVar9;
    }
    *(uint *)(param_1 + 0x50) = uVar11;
    iVar18 = -(uVar15 >> uVar17 & 7);
    local_444 = iVar18 + 9;
    if (local_444 == 2) {
      return -0x41444e49;
    }
    local_450 = (short)(1 << (iVar18 + 0x1aU & 0xff));
    local_44c = 1 << (0xe - local_444 & 0xff);
    uVar17 = uVar11 & 7;
    puVar5 = (uint *)(iVar4 + (uVar11 >> 3));
  }
  uVar24 = *puVar5;
  uVar15 = uVar11 + 10;
  if (uVar9 <= uVar11 + 10) {
    uVar15 = uVar9;
  }
  *(uint *)(param_1 + 0x50) = uVar15;
  iVar18 = (uVar24 >> uVar17) << 0x16;
  iVar19 = iVar18 >> 0x16;
  *(short *)(param_1 + 0xcc) = (short)(iVar18 >> 0x16);
  uVar26 = *(uint *)(iVar4 + (uVar15 >> 3));
  uVar24 = uVar15 + 10;
  if (uVar9 <= uVar15 + 10) {
    uVar24 = uVar9;
  }
  *(uint *)(param_1 + 0x50) = uVar24;
  iVar18 = (uVar26 >> (uVar15 & 7)) << 0x16;
  iVar30 = iVar18 >> 0x16;
  *(short *)(param_1 + 0xce) = (short)(iVar18 >> 0x16);
  uVar26 = *(uint *)(iVar4 + (uVar24 >> 3));
  uVar15 = local_458 + uVar24;
  if (uVar9 <= local_458 + uVar24) {
    uVar15 = uVar9;
  }
  uVar25 = 10 - local_458;
  *(uint *)(param_1 + 0x50) = uVar15;
  uVar17 = 0x20 - local_458;
  uVar11 = uVar15 + local_458;
  if (uVar9 <= uVar15 + local_458) {
    uVar11 = uVar9;
  }
  *(short *)(param_1 + 0xd0) =
       (short)(((int)((uVar26 >> (uVar24 & 7)) << (uVar17 & 0xff)) >> (uVar17 & 0xff)) <<
              (uVar25 & 0xff));
  uVar24 = *(uint *)(iVar4 + (uVar15 >> 3));
  *(uint *)(param_1 + 0x50) = uVar11;
  *(short *)(param_1 + 0xd2) =
       (short)(((int)((uVar24 >> (uVar15 & 7)) << (uVar17 & 0xff)) >> (uVar17 & 0xff)) <<
              (uVar25 & 0xff));
  if (uVar16 < 5) {
    local_428[0] = (void *)(iVar19 << 6);
    if (1 < uVar16) goto LAB_0032d882;
    local_440 = local_460 - uVar16;
    iVar4 = FUN_0032d2ec(param_1,param_2 + uVar16);
    if (iVar4 < 0) {
      return iVar4;
    }
    if (uVar16 != 1) goto LAB_0032d9f8;
  }
  else {
    uVar15 = uVar11 & 7;
    bVar2 = *(byte *)(iVar4 + (uVar11 >> 3));
    if ((int)uVar11 < (int)uVar9) {
      uVar11 = uVar11 + 1;
    }
    puVar20 = (undefined2 *)(param_1 + 0xd2);
    *(uint *)(param_1 + 0x50) = uVar11;
    uVar24 = 4;
    do {
      uVar26 = uVar11 & 7;
      uVar17 = uVar11 + 2;
      if ((uVar24 & 3) == 0) {
        uVar27 = *(uint *)(iVar4 + (uVar11 >> 3));
        uVar11 = uVar17;
        if (uVar9 <= uVar17) {
          uVar11 = uVar9;
        }
        *(uint *)(param_1 + 0x50) = uVar11;
        local_440 = (local_458 - ((int)(uint)bVar2 >> uVar15 & 1U)) - (uVar27 >> uVar26 & 3);
      }
      uVar27 = uVar11 & 7;
      uVar17 = uVar11 + local_440;
      uVar26 = *(uint *)(iVar4 + (uVar11 >> 3));
      uVar24 = uVar24 + 1;
      uVar11 = uVar17;
      if (uVar9 <= uVar17) {
        uVar11 = uVar9;
      }
      *(uint *)(param_1 + 0x50) = uVar11;
      puVar20 = puVar20 + 1;
      *puVar20 = (short)(((int)((uVar26 >> uVar27) << (0x20U - local_440 & 0xff)) >>
                         (0x20U - local_440 & 0xff)) << (uVar25 & 0xff));
    } while (uVar16 != uVar24);
    local_428[0] = (void *)(iVar19 << 6);
LAB_0032d882:
    pvVar6 = (void *)(iVar19 << 6);
    psVar10 = (short *)(param_1 + 0xce);
    iVar4 = 1;
    ppvVar29 = local_428;
    local_428[0] = pvVar6;
    while( true ) {
      iVar4 = iVar4 + 1;
      pvVar12 = local_428[0];
      ppvVar21 = ppvVar29;
      ppvVar28 = local_428;
      while( true ) {
        ppvVar22 = ppvVar21 + -1;
        *ppvVar21 = (void *)((int)pvVar6 + ((int)pvVar12 * iVar30 + 0x100 >> 9));
        *ppvVar28 = (void *)((int)pvVar12 + ((int)pvVar6 * iVar30 + 0x100 >> 9));
        if (ppvVar29 + -(iVar4 >> 1) == ppvVar22) break;
        pvVar12 = ppvVar28[1];
        pvVar6 = *ppvVar22;
        ppvVar21 = ppvVar22;
        ppvVar28 = ppvVar28 + 1;
      }
      ppvVar29[1] = (void *)(iVar30 << 6);
      if ((int)uVar16 <= iVar4) break;
      psVar10 = psVar10 + 1;
      iVar30 = (int)*psVar10;
      ppvVar29 = ppvVar29 + 1;
      pvVar6 = *ppvVar29;
    }
    ppvVar29 = &local_42c;
    iVar4 = 0;
    ppvVar21 = local_428 + uVar16;
    psVar10 = (short *)(param_1 + (uVar16 + 0x1d8) * 2);
    psVar23 = (short *)(param_1 + 0x3ae);
    do {
      ppvVar29 = ppvVar29 + 1;
      iVar4 = iVar4 + 1;
      ppvVar21 = ppvVar21 + -1;
      pvVar6 = *ppvVar21;
      psVar10 = psVar10 + -1;
      *psVar10 = local_450 - (short)((int)*ppvVar29 + local_44c >> (0xf - local_444 & 0xff));
      psVar23 = psVar23 + 1;
      *psVar23 = local_450 - (short)((int)pvVar6 + local_44c >> (0xf - local_444 & 0xff));
    } while (iVar4 < (int)uVar16 >> 1);
    local_440 = local_460 - uVar16;
    iVar4 = FUN_0032d2ec(param_1,param_2 + uVar16,local_440);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  iVar18 = uVar16 * 4;
  puVar20 = (undefined2 *)(param_1 + 0x5ae);
  iVar4 = 0;
  piVar7 = param_2;
  do {
    iVar4 = iVar4 + 1;
    puVar20 = puVar20 + 1;
    *puVar20 = (short)(*piVar7 >> iVar32);
    piVar7 = piVar7 + 1;
  } while (iVar4 < (int)uVar16);
  if (uVar16 == 0) {
    iVar18 = 4;
  }
  param_2 = (int *)((int)param_2 + iVar18);
LAB_0032d9f8:
  if (0 < local_440) {
    uVar9 = uVar16 & 0xfffffff0;
    iVar4 = 1 << (local_444 - 1 & 0xff);
    local_42c = (void *)(param_1 + (0x4f8 - uVar16) * 2);
    local_454 = -0x2000;
    while( true ) {
      iVar18 = 0x220 - uVar16;
      if (local_440 <= (int)(0x220 - uVar16)) {
        iVar18 = local_440;
      }
      if (0 < iVar18) {
        piVar13 = param_2 + iVar18;
        puVar20 = (undefined2 *)(param_1 + (uVar16 + 0x2d8) * 2);
        piVar7 = param_2;
        do {
          iVar19 = iVar4;
          if ((uVar3 & 0xfff0) != 0) {
            iVar19 = (**(code **)(param_1 + 4))(puVar20 + -uVar16,param_1 + 0x3b0,uVar9);
            iVar19 = iVar19 + iVar4;
          }
          if (uVar9 < uVar16) {
            puVar8 = puVar20 + (uVar9 - uVar16) + -0x2d8;
            iVar30 = param_1 + uVar9 * 2;
            do {
              iVar14 = iVar30 + 8;
              iVar19 = iVar19 + (int)(short)puVar8[0x2d8] * (int)*(short *)(iVar30 + 0x3b0) +
                                (int)(short)puVar8[0x2d9] * (int)*(short *)(iVar30 + 0x3b2) +
                                (int)(short)puVar8[0x2db] * (int)*(short *)(iVar30 + 0x3b6) +
                                (int)(short)puVar8[0x2da] * (int)*(short *)(iVar30 + 0x3b4);
              puVar8 = puVar8 + 4;
              iVar30 = iVar14;
            } while (param_1 + 8 + (((uVar16 - 1) - uVar9 & 0xfffffffc) + uVar9) * 2 != iVar14);
          }
          iVar19 = iVar19 >> (local_444 & 0xff);
          if (0x1ffe < iVar19) {
            iVar19 = 0x1fff;
          }
          if (iVar19 < -0x2000) {
            iVar19 = local_454;
          }
          iVar19 = (iVar19 << iVar32) - *piVar7;
          piVar31 = piVar7 + 1;
          *piVar7 = iVar19;
          *puVar20 = (short)(iVar19 >> iVar32);
          puVar20 = puVar20 + 1;
          piVar7 = piVar31;
          param_2 = piVar13;
        } while (piVar31 != piVar13);
      }
      local_440 = local_440 - iVar18;
      if (local_440 < 1) break;
      memcpy((void *)(param_1 + 0x5b0),local_42c,uVar16 * 2);
    }
  }
  return 0;
}
