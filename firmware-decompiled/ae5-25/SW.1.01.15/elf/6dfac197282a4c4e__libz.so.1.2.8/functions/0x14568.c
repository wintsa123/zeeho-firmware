// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "invalid literal/length code"，并访问全局量 LAB_000145d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014568
// 地址：0x14568
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00014568(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  int iVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  byte *local_64;

  puVar24 = (undefined4 *)param_1[7];
  local_64 = (byte *)(*param_1 + -1);
  pbVar20 = local_64 + param_1[1] + -5;
  puVar21 = (undefined1 *)(param_1[3] + -1);
  puVar13 = puVar21 + (param_1[4] - param_2);
  puVar14 = puVar21 + param_1[4] + -0x101;
  iVar4 = puVar24[0x13];
  iVar15 = puVar24[10];
  iVar5 = puVar24[0x14];
  uVar16 = puVar24[0xb];
  uVar6 = puVar24[0x15];
  uVar28 = puVar24[0xc];
  iVar17 = puVar24[0xd];
  uVar7 = puVar24[0x16];
  uVar23 = puVar24[0xe];
  uVar18 = puVar24[0xf];
LAB_000145d8:
  if (uVar18 < 0xf) {
    uVar8 = uVar18 + 8;
    uVar9 = uVar18 & 0xff;
    uVar18 = uVar18 + 0x10;
    uVar23 = uVar23 + ((uint)local_64[2] << (uVar8 & 0xff)) + ((uint)local_64[1] << uVar9);
    local_64 = local_64 + 2;
  }
  uVar9 = ~(-1 << (uVar6 & 0xff)) & uVar23;
  iVar25 = iVar4 + uVar9 * 4;
  bVar3 = *(byte *)(iVar4 + uVar9 * 4);
  bVar1 = *(byte *)(iVar25 + 1);
  uVar2 = *(ushort *)(iVar25 + 2);
  while( true ) {
    uVar8 = (uint)uVar2;
    uVar9 = (uint)bVar3;
    uVar23 = uVar23 >> (uint)bVar1;
    uVar18 = uVar18 - bVar1;
    if (uVar9 == 0) break;
    if ((int)(uVar9 << 0x1b) < 0) {
      uVar9 = uVar9 & 0xf;
      if ((bVar3 & 0xf) != 0) {
        if (uVar18 < uVar9) {
          local_64 = local_64 + 1;
          uVar22 = uVar18 & 0xff;
          uVar18 = uVar18 + 8;
          uVar23 = uVar23 + ((uint)*local_64 << uVar22);
        }
        uVar18 = uVar18 - uVar9;
        uVar22 = uVar23 & ~(-1 << uVar9);
        uVar23 = uVar23 >> uVar9;
        uVar8 = uVar22 + uVar8;
      }
      if (uVar18 < 0xf) {
        uVar22 = uVar18 + 8;
        uVar9 = uVar18 & 0xff;
        uVar18 = uVar18 + 0x10;
        uVar23 = uVar23 + ((uint)local_64[2] << (uVar22 & 0xff)) + ((uint)local_64[1] << uVar9);
        local_64 = local_64 + 2;
      }
      uVar9 = ~(-1 << (uVar7 & 0xff)) & uVar23;
      iVar25 = iVar5 + uVar9 * 4;
      bVar3 = *(byte *)(iVar5 + uVar9 * 4);
      bVar1 = *(byte *)(iVar25 + 1);
      uVar2 = *(ushort *)(iVar25 + 2);
      goto LAB_00014688;
    }
    if ((int)(uVar9 << 0x19) < 0) {
      if (-1 < (int)(uVar9 << 0x1a)) {
        pcVar10 = "invalid literal/length code";
        goto LAB_000146ea;
      }
      uVar11 = 0xb;
      goto LAB_000146f0;
    }
    iVar25 = uVar8 + (uVar23 & ~(-1 << uVar9));
    iVar30 = iVar4 + iVar25 * 4;
    bVar3 = *(byte *)(iVar4 + iVar25 * 4);
    bVar1 = *(byte *)(iVar30 + 1);
    uVar2 = *(ushort *)(iVar30 + 2);
  }
  puVar21[1] = (char)uVar2;
  goto LAB_00014612;
LAB_00014688:
  uVar9 = (uint)bVar3;
  uVar23 = uVar23 >> (uint)bVar1;
  uVar18 = uVar18 - bVar1;
  if ((int)(uVar9 << 0x1b) < 0) goto code_r0x00014696;
  if ((int)(uVar9 << 0x19) < 0) {
    pcVar10 = "invalid distance code";
    goto LAB_000146ea;
  }
  iVar25 = (uint)uVar2 + (uVar23 & ~(-1 << uVar9));
  iVar30 = iVar5 + iVar25 * 4;
  bVar3 = *(byte *)(iVar5 + iVar25 * 4);
  bVar1 = *(byte *)(iVar30 + 1);
  uVar2 = *(ushort *)(iVar30 + 2);
  goto LAB_00014688;
code_r0x00014696:
  uVar9 = uVar9 & 0xf;
  if (uVar18 < uVar9) {
    uVar22 = uVar18 + 8;
    uVar23 = uVar23 + ((uint)local_64[1] << (uVar18 & 0xff));
    if (uVar22 < uVar9) {
      uVar18 = uVar18 + 0x10;
      local_64 = local_64 + 2;
      uVar23 = uVar23 + ((uint)*local_64 << (uVar22 & 0xff));
    }
    else {
      local_64 = local_64 + 1;
      uVar18 = uVar22;
    }
  }
  uVar18 = uVar18 - uVar9;
  uVar22 = uVar23 & ~(-1 << uVar9);
  uVar23 = uVar23 >> uVar9;
  uVar22 = uVar2 + uVar22;
  uVar9 = (int)puVar21 - (int)puVar13;
  if (uVar22 <= uVar9) {
    puVar26 = puVar21 + -uVar22;
    do {
      puVar27 = puVar26;
      puVar12 = puVar21;
      uVar8 = uVar8 - 3;
      puVar12[1] = puVar27[1];
      puVar12[2] = puVar27[2];
      puVar21 = puVar12 + 3;
      *puVar21 = puVar27[3];
      puVar26 = puVar27 + 3;
    } while (2 < uVar8);
    if (uVar8 != 0) {
      puVar12[4] = puVar27[4];
      if (uVar8 == 2) {
        puVar21 = puVar12 + 5;
        puVar12[5] = puVar27[5];
      }
      else {
        puVar21 = puVar12 + 4;
      }
    }
    goto LAB_00014614;
  }
  uVar29 = uVar22 - uVar9;
  if ((uVar16 < uVar29) && (puVar24[0x6f0] != 0)) {
    pcVar10 = "invalid distance too far back";
LAB_000146ea:
    param_1[6] = (int)pcVar10;
    uVar11 = 0x1d;
LAB_000146f0:
    *puVar24 = uVar11;
LAB_000146f2:
    local_64 = local_64 + -(uVar18 >> 3);
    *param_1 = (int)(local_64 + 1);
    param_1[3] = (int)(puVar21 + 1);
    if (local_64 < pbVar20) {
      iVar4 = (int)pbVar20 - (int)local_64;
    }
    else {
      iVar4 = -((int)local_64 - (int)pbVar20);
    }
    param_1[1] = iVar4 + 5;
    if (puVar21 < puVar14) {
      iVar4 = (int)puVar14 - (int)puVar21;
    }
    else {
      iVar4 = -((int)puVar21 - (int)puVar14);
    }
    param_1[4] = iVar4 + 0x101;
    puVar24[0xe] = uVar23 & ~(-1 << (uVar18 & 7));
    puVar24[0xf] = uVar18 & 7;
    return;
  }
  iVar25 = uVar9 - uVar22;
  puVar26 = (undefined1 *)(iVar17 + -1);
  if (uVar28 == 0) {
    puVar12 = puVar26 + iVar15 + iVar25;
    if (uVar29 < uVar8) {
      uVar8 = uVar8 + iVar25;
      puVar27 = puVar12 + uVar29;
      puVar26 = puVar21;
      do {
        puVar12 = puVar12 + 1;
        puVar26 = puVar26 + 1;
        *puVar26 = *puVar12;
      } while (puVar12 != puVar27);
LAB_00014794:
      puVar12 = puVar21 + uVar29 + -uVar22;
      puVar21 = puVar21 + uVar29;
    }
  }
  else if (uVar28 < uVar29) {
    uVar9 = uVar29 - uVar28;
    puVar12 = puVar26 + iVar15 + uVar28 + iVar25;
    if (uVar9 < uVar8) {
      puVar19 = puVar12 + uVar9;
      uVar8 = uVar8 + uVar28 + iVar25;
      puVar27 = puVar21;
      do {
        puVar12 = puVar12 + 1;
        puVar27 = puVar27 + 1;
        *puVar27 = *puVar12;
      } while (puVar12 != puVar19);
      puVar27 = puVar21 + uVar9;
      if (uVar28 < uVar8) {
        uVar8 = uVar8 - uVar28;
        puVar12 = puVar27 + uVar28;
        do {
          puVar26 = puVar26 + 1;
          puVar27 = puVar27 + 1;
          *puVar27 = *puVar26;
        } while (puVar12 != puVar27);
        goto LAB_00014794;
      }
      puVar12 = puVar26;
      puVar21 = puVar27;
    }
  }
  else {
    puVar12 = puVar26 + uVar28 + iVar25;
    if (uVar29 < uVar8) {
      uVar8 = uVar8 + iVar25;
      puVar27 = puVar12 + uVar29;
      puVar26 = puVar21;
      do {
        puVar12 = puVar12 + 1;
        puVar26 = puVar26 + 1;
        *puVar26 = *puVar12;
      } while (puVar12 != puVar27);
      goto LAB_00014794;
    }
  }
  for (; 2 < uVar8; uVar8 = uVar8 - 3) {
    puVar21[1] = puVar12[1];
    puVar21[2] = puVar12[2];
    puVar12 = puVar12 + 3;
    puVar21 = puVar21 + 3;
    *puVar21 = *puVar12;
  }
  if (uVar8 != 0) {
    puVar21[1] = puVar12[1];
    if (uVar8 == 2) {
      puVar21 = puVar21 + 2;
      *puVar21 = puVar12[2];
    }
    else {
LAB_00014612:
      puVar21 = puVar21 + 1;
    }
  }
LAB_00014614:
  if ((pbVar20 <= local_64) || (puVar14 <= puVar21)) goto LAB_000146f2;
  goto LAB_000145d8;
}
