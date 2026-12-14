// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0001efac、FUN_0008b934、FUN_00090cf6、FUN_0009d99a，使用字符串 "rounds=%u$"，并访问全局量 LAB_0001f47c_1，根据条件分支处理。
// 名称：FUN_0001f170
// 地址：0x1f170
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0001f170(byte *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  char **ppcVar5;
  char **ppcVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  byte bVar13;
  undefined4 uVar14;
  byte *pbVar15;
  uint extraout_r2;
  int extraout_r2_00;
  uint uVar16;
  uint *puVar17;
  char cVar18;
  code *pcVar19;
  code *pcVar20;
  uint uVar21;
  int *piVar22;
  code *pcVar23;
  int iVar24;
  char *pcVar25;
  char *pcVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint *puVar32;
  uint *puVar33;
  uint *puVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  undefined8 uVar39;
  uint local_260;
  char *local_248 [7];
  ushort local_22a;
  byte local_209;
  undefined1 auStack_208 [64];
  undefined1 auStack_1c8 [164];
  uint local_124;
  byte local_11c [4];
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined2 local_113;
  undefined1 uStack_111;
  int iStack_110;
  undefined1 uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [96];
  undefined1 auStack_98 [84];
  char *local_44;
  uint *local_40;
  byte *local_3c;
  byte *local_38;
  uint *local_34;
  int local_30;
  int local_2c;

  local_38 = param_1;
  if (((*param_2 == '$') && (uVar21 = (uint)(byte)param_2[1], uVar21 != 0)) && (param_2[2] == '$'))
  {
    if (uVar21 == 0x31) {
      pcVar9 = (char *)FUN_000976be(0x24);
      pbVar15 = local_38;
      iVar24 = 3;
      do {
        if ((param_2[iVar24] == '\0') || (param_2[iVar24] == '$')) break;
        iVar24 = iVar24 + 1;
      } while (iVar24 != 0xb);
      FUN_0001efac(auStack_98);
      uVar7 = FUN_0008b934(pbVar15);
      FUN_00090cf6(auStack_98,pbVar15,uVar7);
      FUN_00090cf6(auStack_98,param_2,iVar24);
      FUN_0009d99a(pcVar9,param_2,iVar24);
      pcVar9[iVar24] = '$';
      FUN_0001efac(auStack_108);
      FUN_00090cf6(auStack_108,pbVar15,uVar7);
      FUN_00090cf6(auStack_108,param_2 + 3,iVar24 + -3);
      FUN_00090cf6(auStack_108,pbVar15,uVar7);
      FUN_0008ff60(auStack_108,local_11c);
      uVar21 = uVar7;
      while (0 < (int)uVar21) {
        uVar16 = uVar21;
        if (0xf < (int)uVar21) {
          uVar16 = 0x10;
        }
        local_124 = uVar21;
        FUN_00090cf6(auStack_98,local_11c,uVar16);
        uVar21 = local_124 - 0x10;
      }
      uStack_118 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_11c[0] = 0;
      local_11c[1] = 0;
      local_11c[2] = 0;
      local_11c[3] = 0;
      uStack_114 = (undefined1)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_113 = 0;
      uStack_111 = 0;
      iStack_110 = uStack_118 << 8;
      uStack_10c = (undefined1)((uint)uStack_118 >> 0x18);
      for (uVar21 = uVar7; uVar21 != 0; uVar21 = (int)uVar21 >> 1) {
        if ((uVar21 & 1) == 0) {
          pbVar12 = pbVar15;
        }
        else {
          pbVar12 = local_11c;
        }
        FUN_00090cf6(auStack_98,pbVar12,1);
      }
      FUN_0008ff60(auStack_98,local_11c);
      uVar21 = 0;
      do {
        FUN_0001efac(auStack_108);
        local_124 = uVar21 & 1;
        pbVar12 = pbVar15;
        uVar16 = uVar7;
        if (local_124 == 0) {
          pbVar12 = local_11c;
          uVar16 = 0x10;
        }
        FUN_00090cf6(auStack_108,pbVar12,uVar16);
        if (0x55555555 < uVar21 * -0x55555555) {
          FUN_00090cf6(auStack_108,param_2 + 3,iVar24 + -3);
        }
        if (0x24924924 < uVar21 * -0x49249249) {
          FUN_00090cf6(auStack_108,pbVar15,uVar7);
        }
        if (local_124 == 0) {
          pbVar12 = pbVar15;
          uVar16 = uVar7;
        }
        else {
          pbVar12 = local_11c;
          uVar16 = 0x10;
        }
        uVar21 = uVar21 + 1;
        FUN_00090cf6(auStack_108,pbVar12,uVar16);
        FUN_0008ff60(auStack_108,local_11c);
      } while (uVar21 != 1000);
      pcVar25 = pcVar9 + iVar24 + 1;
      iVar24 = 5;
      uStack_10c = uStack_118._1_1_;
      pbVar15 = local_11c;
      do {
        pcVar25 = (char *)FUN_0008fb34(pcVar25,(uint)pbVar15[0xc] | (uint)*pbVar15 << 0x10 |
                                               (uint)pbVar15[6] << 8,4);
        iVar24 = iVar24 + -1;
        pbVar15 = pbVar15 + 1;
      } while (iVar24 != 0);
      puVar8 = (undefined1 *)FUN_0008fb34(pcVar25,uStack_111,2);
      *puVar8 = 0;
      return pcVar9;
    }
    if (uVar21 - 0x35 < 2) {
      pcVar9 = param_2 + 3;
      iVar24 = FUN_0008b934(param_2);
      if (param_2[1] == '6') {
        iVar24 = iVar24 + 0x58;
        uVar21 = 0x40;
      }
      else {
        iVar24 = iVar24 + 0x2d;
        uVar21 = 0x20;
      }
      pcVar25 = (char *)FUN_000976be(iVar24);
      pcVar26 = pcVar25 + 3;
      pcVar25[1] = param_2[1];
      *pcVar25 = '$';
      pcVar25[2] = '$';
      iVar24 = FUN_0008ba20(pcVar9,"rounds=%u$",7);
      if ((iVar24 == 0) && (local_260 = FUN_00096e28(param_2 + 10,local_248), *local_248[0] == '$'))
      {
        pcVar9 = local_248[0] + 1;
        if (0x3b9ac9fe < local_260) {
          local_260 = 999999999;
        }
        if (local_260 < 1000) {
          local_260 = 1000;
        }
        iVar24 = FUN_0009d060(pcVar26,"rounds=%u$",local_260);
        pcVar26 = pcVar26 + iVar24;
      }
      else {
        local_260 = 5000;
      }
      iVar24 = FUN_0008b878(pcVar9,0x24);
      uVar7 = iVar24 - (int)pcVar9;
      if (0xf < uVar7) {
        uVar7 = 0x10;
      }
      uVar4 = FUN_0009763a(pcVar9,uVar7);
      FUN_0008b908(pcVar26,uVar4);
      pcVar26[uVar7] = '$';
      uVar16 = FUN_0008b934(param_1);
      pcVar23 = thunk_FUN_00090cf6;
      ppcVar5 = (char **)FUN_00097514(param_1);
      pcVar19 = FUN_0008fe72 + 1;
      if (uVar21 == 0x20) {
        pcVar19 = (code *)&LAB_0001f47c_1;
      }
      else {
        pcVar23 = FUN_0008fdf6;
      }
      pcVar23 = pcVar23 + 1;
      pcVar20 = FUN_00019060;
      if (uVar21 == 0x20) {
        pcVar20 = FUN_00019508;
      }
      pcVar20 = pcVar20 + 1;
      (*pcVar20)(auStack_1c8);
      (*pcVar23)(auStack_1c8,ppcVar5,uVar16);
      (*pcVar23)(auStack_1c8,uVar4,uVar7);
      (*pcVar20)(auStack_f8);
      (*pcVar23)(auStack_f8,ppcVar5,uVar16);
      (*pcVar23)(auStack_f8,uVar4,uVar7);
      (*pcVar23)(auStack_f8,ppcVar5,uVar16);
      (*pcVar19)(auStack_f8,local_248);
      for (uVar37 = uVar16; uVar21 < uVar37; uVar37 = uVar37 - uVar21) {
        (*pcVar23)(auStack_1c8,local_248,uVar21);
      }
      (*pcVar23)(auStack_1c8,local_248,uVar37);
      for (uVar37 = uVar16; uVar37 != 0; uVar37 = uVar37 >> 1) {
        if ((int)(uVar37 << 0x1f) < 0) {
          ppcVar6 = local_248;
          uVar36 = uVar21;
        }
        else {
          ppcVar6 = ppcVar5;
          uVar36 = uVar16;
        }
        (*pcVar23)(auStack_1c8,ppcVar6,uVar36);
      }
      (*pcVar19)(auStack_1c8,local_248);
      (*pcVar20)(auStack_f8);
      for (uVar37 = 0; uVar37 != uVar16; uVar37 = uVar37 + 1) {
        (*pcVar23)(auStack_f8,ppcVar5,uVar16);
      }
      (*pcVar19)(auStack_f8,auStack_208);
      ppcVar6 = ppcVar5;
      for (uVar37 = uVar16; uVar21 <= uVar37; uVar37 = uVar37 - uVar21) {
        iVar24 = FUN_0009d99a(ppcVar6,auStack_208,uVar21);
        ppcVar6 = (char **)(iVar24 + uVar21);
      }
      uVar36 = 0;
      FUN_0009d99a(ppcVar6,auStack_208,uVar37);
      (*pcVar20)(auStack_f8);
      do {
        uVar36 = uVar36 + 1;
        (*pcVar23)(auStack_f8,uVar4,uVar7);
      } while (uVar36 < ((uint)local_248[0] & 0xff) + 0x10);
      uVar37 = 0;
      (*pcVar19)(auStack_f8,auStack_208);
      FUN_0009d99a(uVar4,auStack_208,uVar7);
      do {
        (*pcVar20)(auStack_1c8);
        ppcVar6 = ppcVar5;
        uVar36 = uVar16;
        if ((uVar37 & 1) == 0) {
          ppcVar6 = local_248;
          uVar36 = uVar21;
        }
        (*pcVar23)(auStack_1c8,ppcVar6,uVar36);
        if (0x55555555 < uVar37 * -0x55555555) {
          (*pcVar23)(auStack_1c8,uVar4,uVar7);
        }
        if (uVar37 != (uVar37 / 7) * 7) {
          (*pcVar23)(auStack_1c8,ppcVar5,uVar16);
        }
        if ((uVar37 & 1) == 0) {
          ppcVar6 = ppcVar5;
          uVar36 = uVar16;
        }
        else {
          ppcVar6 = local_248;
          uVar36 = uVar21;
        }
        uVar37 = uVar37 + 1;
        (*pcVar23)(auStack_1c8,ppcVar6,uVar36);
        (*pcVar19)(auStack_1c8,local_248);
      } while (local_260 != uVar37);
      pcVar26 = pcVar26 + uVar7 + 1;
      iVar24 = 0;
      iVar27 = 0;
      if (uVar21 == 0x20) {
        while( true ) {
          uVar21 = iVar27 + 10;
          uVar7 = iVar27 + 0x14;
          if (0x1d < uVar21) {
            uVar21 = iVar27 - 0x14;
          }
          if (0x1d < uVar7) {
            uVar7 = iVar27 - 10;
          }
          pcVar26 = (char *)FUN_0008fb34(pcVar26,(uint)*(byte *)((int)local_248 + uVar21) << 8 |
                                                 (uint)*(byte *)((int)local_248 + iVar27) << 0x10 |
                                                 (uint)*(byte *)((int)local_248 + uVar7),4);
          if (uVar7 == 0x1d) break;
          iVar27 = uVar7 + 1;
        }
        uVar14 = 3;
      }
      else {
        while( true ) {
          uVar7 = iVar24 + 0x15;
          uVar21 = iVar24 + 0x2a;
          if (0x3e < uVar7) {
            uVar7 = iVar24 - 0x2a;
          }
          if (0x3e < uVar21) {
            uVar21 = iVar24 - 0x15;
          }
          pcVar26 = (char *)FUN_0008fb34(pcVar26,(uint)*(byte *)((int)local_248 + uVar7) << 8 |
                                                 (uint)*(byte *)((int)local_248 + iVar24) << 0x10 |
                                                 (uint)*(byte *)((int)local_248 + uVar21),4);
          if (uVar7 == 0x14) break;
          iVar24 = uVar7 + 1;
        }
        local_22a = (ushort)local_209;
        uVar14 = 2;
      }
      FUN_0008fb34(pcVar26,local_22a,uVar14);
      FUN_0008603c(ppcVar5);
      FUN_0008603c(uVar4);
      return pcVar25;
    }
  }
  if (DAT_000d9a68 == 0) {
    DAT_000d9a68 = FUN_00097610(0x4040);
    iVar24 = 0;
    do {
      uVar21 = 0;
      do {
        uVar7 = 0;
        bVar13 = (&DAT_000a6a34)[(uVar21 >> 1) + iVar24 * 0x40];
        if ((uVar21 & 1) == 0) {
          bVar13 = (&DAT_000a6a34)[(uVar21 >> 1) + iVar24 * 0x40] << 4;
        }
        do {
          uVar37 = uVar7 >> 1;
          uVar16 = uVar7 & 1;
          uVar36 = uVar7 | uVar21 << 6;
          uVar7 = uVar7 + 1;
          bVar3 = (&DAT_000a6a54)[uVar37 + iVar24 * 0x40];
          if (uVar16 != 0) {
            bVar3 = bVar3 >> 4;
          }
          *(byte *)(uVar36 + DAT_000d9a68 + iVar24 * 0x1000 + 0x40) = bVar3 & 0xf | bVar13 & 0xf0;
        } while (uVar7 != 0x40);
        uVar21 = uVar21 + 1;
      } while (uVar21 != 0x40);
      iVar24 = iVar24 + 1;
    } while (iVar24 != 4);
    pcVar9 = (char *)(DAT_000d9a68 + -1);
    pcVar25 =
    ":2*\"\x1a\x12\n\x02<4,$\x1c\x14\f\x04>6.&\x1e\x16\x0e\x06@80( \x18\x10\b91)!\x19\x11\t\x01;3+#\x1b\x13\v\x03=5-%\x1d\x15\r\x05?7/\'\x1f\x17\x0f\a\n\a\v\x11\x12\x03\x05\x10\b\x15\x18\x04\x0f\x17\x13\r\f\x02\x14\x0e\x16\t\x06\x01\x01\x06\v"
    ;
    do {
      pcVar9 = pcVar9 + 1;
      *pcVar9 = *pcVar25 + -1;
      pcVar25 = pcVar25 + 1;
    } while (pcVar9 != (char *)(DAT_000d9a68 + 0x3f));
  }
  local_40 = (uint *)DAT_000d9a68;
  piVar10 = DAT_000d9a6c;
  if (DAT_000d9a6c == (int *)0x0) {
    piVar10 = (int *)FUN_00097610(0x9120);
  }
  *piVar10 = (int)local_40;
  piVar10[1] = 0;
  piVar11 = piVar10 + 0x18;
  do {
    piVar22 = (int *)((int)piVar11 + 1);
    *(undefined1 *)piVar11 = 0xff;
    piVar11 = piVar22;
  } while (piVar22 != piVar10 + 0x28);
  iVar24 = 0;
  pbVar15 = &DAT_000a68c2;
  piVar11 = piVar10 + 10;
  do {
    *(char *)((int)piVar10 + *pbVar15 + 0x5f) = (char)iVar24;
    iVar24 = iVar24 + 1;
    *(undefined1 *)piVar11 = 0xff;
    pbVar15 = pbVar15 + 1;
    piVar11 = (int *)((int)piVar11 + 1);
  } while (iVar24 != 0x38);
  iVar24 = 0;
  pbVar15 = &DAT_000a6623;
  do {
    *(char *)((int)piVar10 + *pbVar15 + 0x27) = (char)iVar24;
    iVar24 = iVar24 + 1;
    pbVar15 = pbVar15 + 1;
  } while (iVar24 != 0x30);
  iVar24 = 0;
  local_30 = (int)piVar10 + 0x5f;
  puVar17 = (uint *)(piVar10 + 0x1048);
  puVar32 = (uint *)(piVar10 + 0x48);
  iVar27 = 0;
  local_2c = (int)piVar10 + 0x27;
  do {
    local_44 = (char *)0x0;
    local_34 = (uint *)((int)local_40 + iVar24);
    puVar33 = puVar32;
    puVar34 = puVar32 + 0x800;
    do {
      local_3c = &DAT_000a6607;
      uVar21 = 0;
      uVar7 = 0;
      iVar38 = 0;
      do {
        if (((uint)*local_3c & (uint)local_44) != 0) {
          uVar16 = (uint)*(byte *)((int)local_34 + iVar38);
          if (uVar16 < 0x20) {
            uVar7 = uVar7 | *(uint *)(&DAT_000a2a58 + uVar16 * 4);
          }
          else {
            uVar21 = uVar21 | *(uint *)(&DAT_000a2a58 + (uVar16 - 0x20) * 4);
          }
        }
        iVar38 = iVar38 + 1;
        local_3c = local_3c + 1;
      } while (iVar38 != 8);
      *puVar33 = uVar7;
      *puVar34 = uVar21;
      local_44 = (char *)((int)local_44 + 1);
      puVar33 = puVar33 + 1;
      puVar34 = puVar34 + 1;
    } while (local_44 != (char *)0x100);
    uVar21 = 0;
    local_3c = (byte *)(local_30 + iVar24);
    local_44 = (char *)(local_2c + iVar27);
    puVar33 = puVar17 + 0x800;
    puVar34 = puVar17;
    do {
      uVar16 = 0;
      uVar7 = 0;
      iVar38 = 0;
      do {
        iVar31 = iVar38 + 1;
        if ((((byte)(&DAT_000a6608)[iVar38] & uVar21) != 0) &&
           (uVar37 = (uint)*(byte *)((int)local_3c + iVar31), uVar37 != 0xff)) {
          if (uVar37 < 0x1c) {
            uVar7 = uVar7 | *(uint *)(&DAT_000a2a68 + uVar37 * 4);
          }
          else {
            uVar16 = uVar16 | *(uint *)(&UNK_000a29f8 + uVar37 * 4);
          }
        }
        iVar38 = iVar31;
      } while (iVar31 != 7);
      *puVar34 = uVar7;
      uVar7 = 0;
      puVar34[0x400] = uVar16;
      uVar16 = 0;
      iVar38 = 0;
      do {
        iVar31 = iVar38 + 1;
        if ((((byte)(&DAT_000a6608)[iVar38] & uVar21) != 0) &&
           (uVar37 = (uint)*(byte *)((int)local_44 + iVar31), uVar37 != 0xff)) {
          if (uVar37 < 0x18) {
            uVar16 = uVar16 | *(uint *)(&UNK_000a2a78 + uVar37 * 4);
          }
          else {
            uVar7 = uVar7 | (&DAT_000a2a18)[uVar37];
          }
        }
        iVar38 = iVar31;
      } while (iVar31 != 7);
      *puVar33 = uVar16;
      uVar21 = uVar21 + 1;
      puVar33[0x400] = uVar7;
      puVar33 = puVar33 + 1;
      puVar34 = puVar34 + 1;
    } while (uVar21 != 0x80);
    iVar27 = iVar27 + 7;
    iVar24 = iVar24 + 8;
    puVar17 = puVar17 + 0x80;
    puVar32 = puVar32 + 0x100;
  } while (iVar27 != 0x38);
  iVar24 = 0;
  pbVar15 = &DAT_000a6912;
  do {
    *(char *)((int)piVar10 + *pbVar15 + 7) = (char)iVar24;
    iVar24 = iVar24 + 1;
    pbVar15 = pbVar15 + 1;
  } while (iVar24 != 0x20);
  puVar17 = (uint *)(piVar10 + 0x2048);
  iVar24 = 0;
  do {
    uVar21 = 0;
    puVar32 = puVar17;
    do {
      uVar7 = 0;
      iVar27 = (int)piVar10 + iVar24;
      pbVar15 = &DAT_000a6607;
      do {
        iVar38 = iVar27 + 1;
        if ((*pbVar15 & uVar21) != 0) {
          uVar7 = uVar7 | *(uint *)(&DAT_000a2a58 + (uint)*(byte *)(iVar27 + 8) * 4);
        }
        iVar27 = iVar38;
        pbVar15 = pbVar15 + 1;
      } while ((int)piVar10 + iVar24 + 8 != iVar38);
      *puVar32 = uVar7;
      uVar21 = uVar21 + 1;
      puVar32 = puVar32 + 1;
    } while (uVar21 != 0x100);
    iVar24 = iVar24 + 8;
    puVar17 = puVar17 + 0x100;
  } while (iVar24 != 0x20);
  DAT_000d9a6c = piVar10;
  pcVar9 = (char *)FUN_000976be(0x15);
  piVar11 = &local_30;
  pbVar15 = local_38;
  do {
    bVar13 = *pbVar15;
    piVar22 = (int *)((int)piVar11 + 1);
    *(byte *)piVar11 = bVar13 << 1;
    if ((byte)(bVar13 << 1) != '\0') {
      pbVar15 = pbVar15 + 1;
    }
    piVar11 = piVar22;
  } while ((int)piVar22 - (int)&local_30 != 8);
  local_44 = param_2;
  uVar21 = FUN_0009950c(local_30);
  uVar35 = 0;
  uVar30 = (uVar21 & 0xffffff) >> 0x11;
  uVar7 = FUN_0009950c(local_2c);
  uVar29 = (uVar21 & 0xffff) >> 9;
  uVar28 = (uVar21 & 0xff) >> 1;
  uVar37 = (uVar7 & 0xffffff) >> 0x11;
  uVar36 = (uVar7 & 0xffff) >> 9;
  uVar16 = (uVar7 & 0xff) >> 1;
  local_40 = (uint *)(piVar10[(uVar21 >> 0x19) + 0x1048] | piVar10[(uVar7 >> 0x19) + 0x1248] |
                      piVar10[uVar30 + 0x10c8] | piVar10[uVar29 + 0x1148] | piVar10[uVar28 + 0x11c8]
                      | piVar10[uVar37 + 0x12c8] | piVar10[uVar36 + 0x1348] |
                     piVar10[uVar16 + 0x13c8]);
  local_3c = (byte *)(piVar10[(uVar21 >> 0x19) + 0x1448] | piVar10[(uVar7 >> 0x19) + 0x1648] |
                      piVar10[uVar30 + 0x14c8] | piVar10[uVar29 + 0x1548] | piVar10[uVar28 + 0x15c8]
                      | piVar10[uVar37 + 0x16c8] | piVar10[uVar36 + 0x1748] |
                     piVar10[uVar16 + 0x17c8]);
  local_38 = &DAT_000a68fa;
  local_34 = (uint *)(piVar10 + 0x38);
  puVar17 = (uint *)(piVar10 + 0x28);
  do {
    pbVar15 = local_38 + 1;
    uVar35 = uVar35 + *local_38;
    uVar7 = (int)local_40 << (uVar35 & 0xff) | (uint)local_40 >> (0x1c - uVar35 & 0xff);
    uVar16 = (int)local_3c << (uVar35 & 0xff) | (uint)local_3c >> (0x1c - uVar35 & 0xff);
    uVar29 = (uVar7 & 0xfffffff) >> 0x15;
    uVar36 = (uVar7 & 0x1fffff) >> 0xe;
    uVar37 = (uVar7 & 0x3fff) >> 7;
    uVar21 = (uVar16 & 0xfffffff) >> 0x15;
    uVar30 = (uVar16 & 0x1fffff) >> 0xe;
    uVar28 = (uVar16 & 0x3fff) >> 7;
    puVar32 = puVar17 + 1;
    *puVar17 = piVar10[uVar28 + 0x1b48] |
               piVar10[(uVar16 & 0x7f) + 0x1bc8] | piVar10[(uVar7 & 0x7f) + 0x19c8] |
               piVar10[uVar29 + 0x1848] | piVar10[uVar36 + 0x18c8] | piVar10[uVar37 + 0x1948] |
               piVar10[uVar21 + 0x1a48] | piVar10[uVar30 + 0x1ac8];
    puVar17[0x10] =
         piVar10[(uVar7 & 0x7f) + 0x1dc8] | piVar10[(uVar16 & 0x7f) + 0x1fc8] |
         piVar10[uVar29 + 0x1c48] | piVar10[uVar36 + 0x1cc8] | piVar10[uVar37 + 0x1d48] |
         piVar10[uVar21 + 0x1e48] | piVar10[uVar30 + 0x1ec8] | piVar10[uVar28 + 0x1f48];
    puVar17 = puVar32;
    local_38 = pbVar15;
  } while (local_34 != puVar32);
  cVar1 = *local_44;
  cVar2 = local_44[1];
  *pcVar9 = cVar1;
  cVar18 = local_44[1];
  if (local_44[1] == '\0') {
    cVar18 = cVar1;
  }
  pcVar9[1] = cVar18;
  piVar10[1] = 0;
  uVar39 = FUN_0008fac2(cVar1,cVar2);
  uVar4 = (undefined4)((ulonglong)uVar39 >> 0x20);
  iVar24 = FUN_0008fac2(uVar4,uVar4,(int)uVar39);
  iVar27 = 0x18;
  uVar7 = 0x800000;
  uVar21 = 1;
  do {
    uVar16 = (extraout_r2 | iVar24 << 6) & uVar21;
    uVar21 = uVar21 << 1;
    if (uVar16 != 0) {
      piVar10[1] = piVar10[1] | uVar7;
    }
    iVar27 = iVar27 + -1;
    uVar7 = uVar7 >> 1;
  } while (iVar27 != 0);
  iVar27 = *piVar10;
  local_44 = (char *)piVar10[1];
  iVar24 = 0x19;
  local_40 = (uint *)(piVar10 + 0x38);
  uVar21 = 0;
  uVar7 = 0;
  do {
    uVar16 = uVar21;
    uVar21 = uVar7;
    puVar17 = (uint *)(piVar10 + 0x28);
    do {
      uVar7 = uVar21;
      uVar21 = uVar7 >> 0xd & 0xfc0 |
               uVar7 >> 9 & 0x7c0000 | (uVar7 & 1) << 0x17 | uVar7 >> 0xb & 0x3f000 |
               (uVar7 & 0x1fffff) >> 0xf;
      uVar37 = (uVar7 & 0x1f800) << 7 | (uVar7 & 0x1f80) << 5 | uVar7 >> 0x1f | (uVar7 & 0x1f8) << 3
               | (uVar7 & 0x1f) << 1;
      uVar36 = (uVar21 ^ uVar37) & (uint)local_44;
      puVar32 = puVar17 + 1;
      uVar21 = uVar36 ^ uVar21 ^ *puVar17;
      uVar36 = uVar36 ^ uVar37 ^ puVar17[0x10];
      uVar21 = (piVar10[*(byte *)(iVar27 + (uVar21 >> 0xc) + 0x40) + 0x2048] |
                piVar10[*(byte *)((uVar21 & 0xfff) + iVar27 + 0x1040) + 0x2148] |
                piVar10[*(byte *)(iVar27 + (uVar36 >> 0xc) + 0x2040) + 0x2248] |
               piVar10[*(byte *)((uVar36 & 0xfff) + iVar27 + 0x3040) + 0x2348]) ^ uVar16;
      uVar16 = uVar7;
      puVar17 = puVar32;
    } while (puVar32 != local_40);
    iVar24 = iVar24 + -1;
  } while (iVar24 != 0);
  uVar29 = (uVar21 & 0xffffff) >> 0x10;
  uVar28 = (uVar21 & 0xffff) >> 8;
  uVar16 = (uVar7 & 0xffffff) >> 0x10;
  uVar36 = (uVar7 & 0xffff) >> 8;
  uVar37 = piVar10[(uVar7 & 0xff) + 0xf48] |
           piVar10[(uVar21 & 0xff) + 0xb48] | piVar10[(uVar21 >> 0x18) + 0x848] |
           piVar10[(uVar7 >> 0x18) + 0xc48] | piVar10[uVar29 + 0x948] | piVar10[uVar28 + 0xa48] |
           piVar10[uVar16 + 0xd48] | piVar10[uVar36 + 0xe48];
  FUN_0008fb0e(pcVar9 + 2,
               (uint)(piVar10[(uVar21 >> 0x18) + 0x48] | piVar10[(uVar21 & 0xff) + 0x348] |
                      piVar10[(uVar7 >> 0x18) + 0x448] | piVar10[(uVar7 & 0xff) + 0x748] |
                      piVar10[uVar29 + 0x148] | piVar10[uVar28 + 0x248] | piVar10[uVar16 + 0x548] |
                     piVar10[uVar36 + 0x648]) >> 8);
  FUN_0008fb0e(pcVar9 + 6,uVar37 >> 0x10 | extraout_r2_00 << 0x10);
  FUN_0008fb0e(pcVar9 + 10,uVar37 << 8);
  pcVar9[0xd] = '\0';
  return pcVar9;
}
