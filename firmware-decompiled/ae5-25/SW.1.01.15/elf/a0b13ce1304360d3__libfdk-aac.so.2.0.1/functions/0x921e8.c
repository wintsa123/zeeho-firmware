// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009206c、FUN_000915e8、FUN_000913c4、FUN_00093c44、FUN_00093c68，操作全局量 LAB_00092588、LAB_0009224c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000921e8
// 地址：0x921e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000921e8(int *param_1,uint *param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
            int *param_7,int *param_8,uint param_9,uint *param_10,uint *param_11,int *param_12,
            int param_13,int *param_14,uint param_15,int param_16,int param_17)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  byte *pbVar35;
  bool bVar36;
  bool bVar37;
  int local_6d4;
  uint local_6d0;
  uint local_6c0;
  uint local_6bc;
  undefined4 local_6b4;
  int local_6a8;
  int local_690;
  int local_68c;
  int local_688;
  uint local_684;
  uint local_670;
  undefined1 auStack_664 [4];
  int local_660;
  int local_65c;
  undefined4 local_658;
  int local_654;
  int iStack_650;
  undefined4 local_64c;
  uint local_648 [13];
  byte local_614 [4];
  uint local_610 [25];
  undefined1 local_5ac [4];
  uint local_5a8 [6];
  undefined1 local_590 [4];
  undefined4 local_58c;
  undefined1 local_588 [1380];

  iVar17 = *param_6;
  iVar18 = *param_8;
  uVar19 = *param_10;
  iVar20 = *param_12;
  iVar7 = FUN_0009206c(param_13);
  if (iVar7 == 0) {
    *param_11 = 2;
  }
  if (param_13 == 0x1d) {
    if (*param_8 != 2 || param_3 != 1) goto LAB_00092588;
    bVar3 = false;
    local_6d0 = 1;
    *param_2 = 0;
    *(undefined1 *)(param_2 + 3) = 1;
    *(undefined1 *)((int)param_2 + 0xe) = 1;
    *param_8 = 1;
LAB_0009224c:
    uVar21 = *param_11;
    if (uVar21 != 1) goto LAB_00092256;
LAB_0009228a:
    *param_10 = uVar19;
    local_688 = 0;
  }
  else {
    if (param_13 == 0x27) {
      local_6d0 = 0;
      bVar3 = true;
      goto LAB_0009224c;
    }
    if (param_13 == 0x17) goto LAB_00092588;
    local_6d0 = 0;
    bVar3 = false;
    uVar21 = *param_11;
    if (uVar21 == 1) goto LAB_0009228a;
LAB_00092256:
    if (uVar21 != 2) {
      *param_10 = (int)uVar19 >> 1;
      return 0;
    }
    *param_10 = (int)uVar19 >> 1;
    local_688 = local_6d0 + 1;
  }
  if (0 < param_3) {
    iVar7 = 0;
    puVar25 = param_2;
    do {
      iVar7 = iVar7 + 1;
      if (*puVar25 < 2) {
        if (uVar19 < 16000) goto LAB_00092588;
        uVar21 = puVar25[1];
        if (uVar21 == 0) {
          uVar21 = (uint)*(byte *)((int)puVar25 + 0xe) * 24000;
        }
        iVar8 = FUN_000915e8(uVar21,(uint)*(byte *)((int)puVar25 + 0xe),*param_10,param_13,0);
        if (iVar8 == -1) goto LAB_00092588;
      }
      puVar25 = puVar25 + 5;
    } while (param_3 != iVar7);
  }
  if (param_13 != 0x27) {
    local_670 = 0;
  }
  param_1[0xba] = *param_8;
  uVar21 = *param_11;
  param_1[0xc0] = local_688;
  param_1[0xbb] = iVar20 * uVar21;
  uVar21 = *param_11;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xbf] = uVar21;
  if (param_13 == 0x27) {
    local_670 = (param_9 & 0x3ffffff) >> 0x19;
  }
  if (param_3 < 1) {
    param_1[0xb9] = 0;
    param_1[0xb8] = -1;
LAB_00093294:
    local_690 = 99999;
    if (param_1[0xc0] == 1) {
LAB_00093106:
      FUN_000913c4(param_1 + 0x90,0,*param_11);
    }
  }
  else {
    uVar21 = 13000;
    if ((param_13 - 0x17U & 0xffffffef) == 0) {
      uVar21 = 6000;
    }
    iVar7 = -1;
    local_6d4 = 0;
    local_6c0 = 0;
    local_6bc = 0;
    puVar25 = param_2;
    do {
      if (*puVar25 < 2) {
        iVar7 = iVar7 + 1;
        *(char *)(puVar25 + 3) = (char)local_6d0;
        uVar15 = *param_11;
        if ((1 < uVar15 - 1) || (0x800 < uVar15 * iVar20)) goto LAB_00092588;
        iVar8 = iVar7 * 0xc4;
        local_648[iVar7 * 0x31 + 10] = uVar15;
        local_610[iVar7 * 0x31] = uVar21;
        local_610[iVar7 * 0x31 + 3] = uVar15 * iVar20;
        local_610[iVar7 * 0x31 + 0xe] = 0x26666680;
        local_610[iVar7 * 0x31 + 0xf] = 0x26666680;
        uVar14 = 0;
        local_610[iVar7 * 0x31 + 0xc] = 3;
        local_610[iVar7 * 0x31 + 6] = 6;
        local_610[iVar7 * 0x31 + 0x14] = 5;
        local_610[iVar7 * 0x31 + 0x15] = 9;
        local_648[iVar7 * 0x31 + 8] = 1;
        local_648[iVar7 * 0x31 + 9] = 1;
        local_610[iVar7 * 0x31 + 5] = 1;
        local_610[iVar7 * 0x31 + 8] = 1;
        local_610[iVar7 * 0x31 + 9] = 1;
        local_610[iVar7 * 0x31 + 0xb] = 1;
        local_610[iVar7 * 0x31 + 0xd] = 1;
        local_648[iVar7 * 0x31 + 0xb] = 1;
        local_648[iVar7 * 0x31 + 0xc] = 1;
        local_648[iVar7 * 0x31 + 5] = 1000;
        local_610[iVar7 * 0x31 + 0x10] = 4;
        local_648[iVar7 * 0x31 + 6] = 0;
        local_648[iVar7 * 0x31 + 7] = 0;
        local_610[iVar7 * 0x31 + 4] = 0;
        local_610[iVar7 * 0x31 + 7] = 0;
        local_610[iVar7 * 0x31 + 10] = 0;
        local_610[iVar7 * 0x31 + 0x13] = 0;
        local_610[iVar7 * 0x31 + 0x16] = 0;
        local_610[iVar7 * 0x31 + 0x17] = 0;
        local_610[iVar7 * 0x31 + 1] = 0;
        local_614[iVar8] = 0;
        local_610[iVar7 * 0x31 + 0x11] = 2;
        local_610[iVar7 * 0x31 + 0x12] = 2;
        local_5a8[iVar7 * 0x31] = 1;
        local_5a8[iVar7 * 0x31 + 1] = 2;
        local_5a8[iVar7 * 0x31 + 4] = 1;
        local_5a8[iVar7 * 0x31 + 5] = 0;
        local_5ac[iVar8] = 2;
        local_5a8[iVar7 * 0x31 + 2] = 2;
        local_5a8[iVar7 * 0x31 + 3] = 2;
        uVar30 = puVar25[1];
        bVar2 = *(byte *)((int)puVar25 + 0xe);
        uVar33 = (uint)bVar2;
        uVar15 = *param_10;
        local_648[iVar7 * 0x31] = uVar30;
        local_648[iVar7 * 0x31 + 1] = uVar33;
        local_648[iVar7 * 0x31 + 2] = uVar15;
        local_648[iVar7 * 0x31 + 3] = param_15;
        local_648[iVar7 * 0x31 + 4] = 24000;
        if (uVar30 < 28000) {
          *(undefined4 *)(local_590 + iVar8 + 4) = 0x7fffffff;
          local_588[iVar8] = 7;
          if (uVar30 == 0) {
            if (uVar33 == 1) {
              if (uVar19 == 48000 || uVar19 == 0xac44) {
                uVar30 = 32000;
              }
              else {
                uVar30 = 24000;
              }
            }
            else {
              uVar30 = uVar33 * 24000;
            }
          }
        }
        else {
          if (uVar30 - 28000 < 0x4e21) {
            *(undefined4 *)(local_590 + iVar8 + 4) = 0x3afb7e40;
            uVar14 = 7;
          }
          else {
            *(undefined4 *)(local_590 + iVar8 + 4) = 0;
          }
          local_588[iVar8] = uVar14;
        }
        iVar8 = FUN_000915e8(uVar30,uVar33,uVar15,param_13,0);
        if (iVar8 == -1) goto LAB_00092588;
        iVar8 = iVar8 * 0x20;
        uVar9 = local_648[iVar7 * 0x31 + 10];
        bVar1 = (&DAT_000c39d1)[iVar8];
        local_610[iVar7 * 0x31 + 0x14] = (uint)bVar1;
        uVar26 = (uint)(byte)(&DAT_000c39d3)[iVar8];
        local_610[iVar7 * 0x31 + 0x15] = uVar26;
        if (uVar9 == 1) {
          for (; uVar26 != 0; uVar26 = uVar26 - 1) {
            iVar31 = FUN_00093c44(uVar26,uVar15);
            if (iVar31 <= (int)uVar15 / 2) goto LAB_00092600;
          }
          uVar26 = 0;
LAB_00092600:
          iVar31 = FUN_00093c44(uVar26,uVar15);
          if (((int)uVar15 / 2 < iVar31) ||
             (iVar31 = FUN_00093c68(uVar15,uVar15,0x20,(uint)bVar1,uVar26,auStack_664,&local_660),
             iVar31 != 0)) {
            uVar28 = 1;
            goto LAB_0009258a;
          }
          local_610[iVar7 * 0x31 + 0x15] = uVar26;
        }
        iVar31 = iVar7 * 0xc4;
        local_5a8[iVar7 * 0x31 + 1] = (uint)(byte)(&DAT_000c39d5)[iVar8];
        if (param_13 == 0x27) {
          local_590[iVar31] = 0;
          local_610[iVar7 * 0x31 + 1] = (uint)(byte)(&DAT_000c39d6)[iVar8];
          local_610[iVar7 * 0x31 + 6] = (int)(char)(&DAT_000c39d7)[iVar8];
          local_610[iVar7 * 0x31 + 0xc] = *(uint *)(&DAT_000c39d8 + iVar8);
          local_5ac[iVar31] = (&DAT_000c39dc)[iVar8];
          if (uVar33 == 1) {
            if (uVar30 < 36000) {
              local_648[iVar7 * 0x31 + 0xc] = 0;
              if (25999 < uVar30) goto LAB_00092678;
              local_648[iVar7 * 0x31 + 0xb] = 0;
              local_614[iVar31] = bVar2;
              goto LAB_00092680;
            }
          }
          else {
            if ((uVar30 < 72000) && (local_648[iVar7 * 0x31 + 0xc] = 0, uVar30 < 52000)) {
              local_648[iVar7 * 0x31 + 0xb] = 0;
              local_614[iVar31] = 1;
              if (uVar30 < 0x6d61) {
                local_648[iVar7 * 0x31 + 0xc] = 0;
              }
            }
LAB_00092678:
            if (uVar30 < 28000) {
LAB_00092680:
              local_590[iVar7 * 0xc4] = 1;
            }
          }
          local_648[iVar7 * 0x31 + 5] = 0xffffffff;
          if (uVar33 == 1) goto LAB_000926a0;
LAB_00092430:
          if (19999 < uVar30) goto LAB_00092442;
LAB_00092438:
          local_648[iVar7 * 0x31 + 9] = 0;
        }
        else {
          local_610[iVar7 * 0x31 + 1] = (uint)(byte)(&DAT_000c39d6)[iVar8];
          local_610[iVar7 * 0x31 + 6] = (int)(char)(&DAT_000c39d7)[iVar8];
          local_610[iVar7 * 0x31 + 0xc] = *(uint *)(&DAT_000c39d8 + iVar8);
          local_5ac[iVar31] = (&DAT_000c39dc)[iVar8];
          if (uVar33 == 1) {
            if (param_13 == 2) {
              if (20000 < uVar30) goto LAB_00092442;
              local_648[iVar7 * 0x31 + 0xb] = 0;
              local_648[iVar7 * 0x31 + 0xc] = 0;
            }
LAB_000926a0:
            if (uVar30 < 16000) goto LAB_00092438;
          }
          else if (uVar30 < 0x6d61) {
            local_648[iVar7 * 0x31 + 0xb] = 0;
            local_648[iVar7 * 0x31 + 0xc] = 0;
            goto LAB_00092430;
          }
        }
LAB_00092442:
        local_610[iVar7 * 0x31 + 2] = 0;
        if ((int)local_6c0 < (int)local_610[iVar7 * 0x31 + 0x14]) {
          local_6c0 = local_610[iVar7 * 0x31 + 0x14];
        }
        local_610[iVar7 * 0x31 + 0x18] = local_6d0;
        if ((int)local_6bc < (int)local_610[iVar7 * 0x31 + 0x15]) {
          local_6bc = local_610[iVar7 * 0x31 + 0x15];
        }
      }
      puVar25 = puVar25 + 5;
      local_6d4 = local_6d4 + 1;
    } while (param_3 != local_6d4);
    pbVar22 = (byte *)((int)param_2 + 0xf);
    iVar8 = 0;
    pbVar35 = pbVar22 + param_3 * 0x14;
    iVar34 = -1;
    iVar31 = 0;
    param_1[0xb8] = -1;
    param_1[0xb9] = iVar7 + 1;
    do {
      if (*(uint *)(pbVar22 + -0xf) < 2) {
        iVar34 = iVar34 + 1;
        piVar16 = (int *)param_1[iVar34];
        iVar7 = iVar31;
        if (pbVar22[-1] != 0) {
          iVar7 = iVar31 + 1;
          *piVar16 = param_1[iVar31 + 8];
          if (1 < pbVar22[-1]) {
            iVar7 = iVar31 + 2;
            piVar16[1] = param_1[iVar31 + 9];
          }
        }
        bVar2 = pbVar22[-3];
        pbVar4 = (byte *)((int)piVar16 + 0x15f);
        piVar5 = piVar16 + 2;
        pbVar6 = pbVar22;
        while( true ) {
          uVar21 = 2;
          if (bVar2 == 0) {
            uVar21 = (uint)pbVar22[-1];
          }
          if ((int)uVar21 <= (int)pbVar6 - (int)pbVar22) break;
          iVar8 = iVar8 + 1;
          *pbVar4 = *pbVar6;
          *piVar5 = (int)(param_1 + iVar8 * 0x10);
          bVar2 = pbVar22[-3];
          pbVar4 = pbVar4 + 1;
          piVar5 = piVar5 + 1;
          pbVar6 = pbVar6 + 1;
        }
        iVar31 = *(int *)(pbVar22 + -7);
        piVar16[0x54] = *(int *)(pbVar22 + -0xf);
        piVar16[0x56] = iVar31;
        *(byte *)((int)piVar16 + 0x15e) = pbVar22[-1];
        *(byte *)(piVar16 + 0x57) = pbVar22[-3];
        *(byte *)((int)piVar16 + 0x15d) = pbVar22[-2];
        iVar31 = iVar7;
      }
      else if (*(uint *)(pbVar22 + -0xf) == 3) {
        param_1[0xb8] = (uint)*pbVar22;
      }
      pbVar22 = pbVar22 + 0x14;
    } while (pbVar35 != pbVar22);
    if (param_1[0xb9] < 1) goto LAB_00093294;
    puVar25 = local_648;
    iVar7 = param_16;
    if (param_16 < 1) {
      iVar7 = 1;
    }
    local_6a8 = 0;
    local_690 = 99999;
    do {
      puVar25[0x22] = local_6c0;
      puVar25[0x23] = local_6bc;
      if (1 < puVar25[1] - 1) {
LAB_00092c90:
        uVar28 = 2;
        goto LAB_0009258a;
      }
      iVar31 = param_1[local_6a8];
      iVar8 = param_1[0xc5];
      if (param_13 == 0x27) {
        *(undefined4 *)(iVar31 + 0x10) = 1;
      }
      else {
        *(undefined4 *)(iVar31 + 0x10) = 0;
      }
      if (puVar25[7] != 0) {
        *(uint *)(iVar31 + 0x10) = *(uint *)(iVar31 + 0x10) | 4;
      }
      iVar34 = 0x40 >> (2 - puVar25[10] & 0xff);
      *(int *)(iVar31 + 0x34) = iVar34;
      if (iVar34 == 0x20) {
        *(int *)(iVar31 + 0x38) = (int)puVar25[0x11] >> 5;
      }
      else {
        if (iVar34 != 0x40) {
          uVar28 = 2;
          *(int *)(iVar31 + 0x38) = (int)local_610[local_6a8 * 0x31 + 3] >> 6;
          goto LAB_0009258a;
        }
        *(int *)(iVar31 + 0x38) = (int)puVar25[0x11] >> 6;
      }
      uVar21 = puVar25[1];
      if (uVar21 != 2) {
        *(undefined4 *)(iVar31 + 0x48) = 0;
      }
      *(uint *)(iVar31 + 0x14) = uVar21;
      if (uVar21 == 2) {
        if ((*(int *)(iVar31 + 0x150) == 1) && (*(char *)(iVar31 + 0x15d) == '\x01')) {
          uVar21 = 1;
        }
        else {
          uVar21 = puVar25[0x1a];
        }
        *(uint *)(iVar31 + 0x48) = uVar21;
      }
      uVar21 = puVar25[0x11];
      *(uint *)(iVar31 + 0x28) = uVar21;
      uVar15 = puVar25[10];
      uVar30 = puVar25[2];
      *(undefined4 *)(iVar31 + 200) = 0;
      iVar34 = uVar30 * uVar15;
      *(int *)(iVar31 + 0x24) = iVar34;
      if ((int)puVar25[5] < 1) {
        *(undefined4 *)(iVar31 + 0xc4) = 0;
      }
      else if (param_16 == -1) {
        iVar10 = FUN_000a90b0(puVar25[5] * iVar34,uVar21 * 1000);
        if (iVar10 < 1) {
          iVar10 = 1;
        }
        *(int *)(iVar31 + 0xc4) = iVar10;
      }
      else {
        iVar10 = FUN_000a90b0(iVar34);
        if (iVar7 <= iVar10) {
          iVar10 = iVar7;
        }
        *(int *)(iVar31 + 0xc4) = iVar10;
      }
      uVar21 = puVar25[0x12];
      *(undefined4 *)(iVar31 + 0xbc) = 0;
      *(undefined4 *)(iVar31 + 0xcc) = 0;
      *(uint *)(iVar31 + 0x80) = uVar21;
      uVar15 = puVar25[0x22];
      *(uint *)(iVar31 + 0x70) = uVar15;
      uVar21 = puVar25[0x23];
      *(undefined4 *)(iVar31 + 0x78) = 0;
      *(undefined4 *)(iVar31 + 0x8c) = 0;
      *(uint *)(iVar31 + 0x74) = uVar21;
      if (puVar25[0x20] != 2) {
        *(undefined4 *)(iVar31 + 0x80) = 1;
      }
      uVar21 = puVar25[0x13];
      *(uint *)(iVar31 + 0xa4) = (uint)(byte)puVar25[0x27];
      uVar30 = puVar25[0x28];
      *(uint *)(iVar31 + 0x6c) = uVar21;
      *(uint *)(iVar31 + 0xa0) = uVar30;
      uVar21 = puVar25[0x29];
      *(undefined4 *)(iVar31 + 0x84) = 0;
      *(uint *)(iVar31 + 0x7c) = uVar21;
      if ((((char)puVar25[0x27] != '\x02') || (puVar25[0x28] != 1)) || (puVar25[0x29] != 2)) {
        *(undefined4 *)(iVar31 + 0x84) = 1;
      }
      bVar37 = SBORROW4(iVar34,48000);
      iVar10 = iVar34 + -48000;
      bVar36 = iVar34 == 48000;
      if (48000 < iVar34) {
        bVar37 = SBORROW4(uVar15,8);
        iVar10 = uVar15 - 8;
        bVar36 = uVar15 == 8;
      }
      *(uint *)(iVar31 + 0x90) = puVar25[0x2a];
      if (bVar36 || iVar10 < 0 != bVar37) {
        uVar21 = puVar25[0x2b];
      }
      else {
        uVar21 = 3;
      }
      *(uint *)(iVar31 + 0x94) = uVar21;
      *(uint *)(iVar31 + 0x98) = puVar25[0x2c];
      uVar21 = puVar25[0x2d];
      *(undefined4 *)(iVar31 + 0x88) = 0;
      *(uint *)(iVar31 + 0x9c) = uVar21;
      if (((puVar25[0x2a] != 2) || (puVar25[0x2b] != 2)) ||
         ((puVar25[0x2c] != 1 || (puVar25[0x2d] != 0)))) {
        *(undefined4 *)(iVar31 + 0x88) = 1;
      }
      *(uint *)(iVar31 + 0x50) = puVar25[6];
      *(uint *)(iVar31 + 0x54) = puVar25[9];
      *(uint *)(iVar31 + 100) = puVar25[0x2f];
      *(char *)(iVar31 + 0x68) = (char)puVar25[0x30];
      iVar34 = FUN_0009179c(iVar31 + 0x10,iVar31 + 0x6c,puVar25[10]);
      if (iVar34 != 0) goto LAB_00092c90;
      if (0 < *(int *)(iVar31 + 0x14)) {
        local_6d4 = 0;
        do {
          iVar34 = *(int *)(iVar31 + local_6d4 * 4);
          local_660 = 3;
          local_65c = 3;
          uVar21 = puVar25[0x19];
          *(uint *)(iVar34 + 0x1858) = puVar25[0xb];
          *(uint *)(iVar34 + 0x185c) = puVar25[0xc];
          *(undefined1 *)(iVar34 + 0x1860) = (char)puVar25[0xd];
          *(undefined1 *)(iVar34 + 0x1eb4) = 0;
          *(byte *)(iVar34 + 0x1eae) = (byte)*(undefined4 *)(iVar31 + 0x10) & 1;
          uVar15 = puVar25[0x1f];
          uVar30 = puVar25[0x20];
          *(uint *)(iVar34 + 0x1890) = uVar15;
          if (uVar15 == 4) {
            *(undefined4 *)(iVar31 + 0x5c) = 1;
            *(undefined4 *)(iVar34 + 0x1890) = 0;
          }
          else {
            *(undefined4 *)(iVar31 + 0x5c) = 0;
          }
          *(uint *)(iVar34 + 0x1854) = uVar30;
          uVar15 = puVar25[9];
          *(undefined4 *)(iVar34 + 0x1d98) = 0;
          *(uint *)(iVar34 + 0x1d94) = (uint)(uVar15 != 0);
          uVar15 = puVar25[0x11];
          if (uVar15 == 0x480) {
            iVar10 = 9;
          }
          else if ((int)uVar15 < 0x481) {
            if (uVar15 == 0x3c0) goto LAB_00092cb8;
            if ((int)uVar15 < 0x3c1) {
              if (uVar15 == 0x1e0) goto LAB_00092cb8;
              if (uVar15 != 0x200) goto LAB_00092c90;
            }
            else if (uVar15 != 0x400) {
              uVar28 = 2;
              goto LAB_0009258a;
            }
LAB_000929e6:
            iVar10 = 0x10;
          }
          else if (uVar15 == 0x900) {
            iVar10 = 0x12;
          }
          else {
            if (0x900 < (int)uVar15) goto LAB_00092c90;
            if (uVar15 != 0x780) {
              if (uVar15 == 0x800) goto LAB_000929e6;
              goto LAB_00092c90;
            }
LAB_00092cb8:
            iVar10 = 0xf;
          }
          iVar29 = *(int *)(iVar31 + 0x34);
          uVar28 = *(undefined4 *)(iVar31 + 0x38);
          iVar11 = FUN_000949e4(uVar15,iVar34 + 0xc28,iVar31 + 0x10,iVar10,uVar30,puVar25[0x14],
                                *(undefined4 *)(iVar31 + 0x7c),puVar25[0xf],puVar25[0x10]);
          if (iVar11 != 0) goto LAB_00092c90;
          local_660 = *(int *)(iVar34 + 0x1470);
          *(int *)(iVar34 + 0x1d78) = local_660;
          uVar15 = puVar25[0x1e];
          *(uint *)(iVar34 + 0x1864) = uVar15;
          if (uVar15 == 4) {
            *(undefined4 *)(iVar34 + 0x1864) = 2;
          }
          *(uint *)(iVar34 + 0xc28) = (uint)(uVar15 == 4);
          local_684 = puVar25[0x15];
          local_65c = local_660;
          if ((local_684 == 0) &&
             (local_684 = FUN_00093c20(*(undefined4 *)(iVar31 + 0x70),puVar25[2]),
             4999 < (int)local_684)) {
            local_684 = 5000;
          }
          iVar11 = FUN_000a90b0(uVar28,iVar10);
          uVar28 = *(undefined4 *)(iVar31 + 0x24);
          iVar32 = *(int *)(iVar31 + 0x34);
          if (*(int *)(iVar31 + 0x10) << 0x1f < 0) {
            local_68c = iVar11 * 4 + 3;
            local_6b4 = 3;
          }
          else {
            local_6b4 = 0;
            if (iVar10 == 0xf) {
              local_68c = iVar11 * 4 + 7;
            }
            else {
              if (iVar10 != 0x10) goto LAB_00092c90;
              local_68c = (iVar11 + 2) * 4;
            }
          }
          iVar11 = FUN_0008a598(iVar34 + 0x8c4,*(undefined4 *)(iVar31 + 0x38),iVar32,0x280 - iVar29,
                                iVar10,iVar11,local_68c,param_17,local_6d4,iVar8,
                                *(int *)(iVar31 + 0x10));
          if (iVar11 != 0) goto LAB_00092c90;
          iVar11 = FUN_000877a0(iVar34 + 0x7b4,iVar31 + 0x18,puVar25[0x1b],puVar25[0x1c],
                                puVar25[0x1d]);
          if (iVar11 != 0) goto LAB_00092c90;
          iVar11 = FUN_000877a0(iVar34 + 0x83c,&local_660,puVar25[0x1b],0,0);
          if (iVar11 != 0) goto LAB_00092c90;
          *(char *)(iVar31 + 0x60) = (char)puVar25[0x2e];
          iVar11 = FUN_00087140(iVar34 + 0x1854,iVar34 + 0x7b4,iVar34 + 0x83c,
                                *(undefined4 *)(iVar31 + 0x6c));
          if (iVar11 != 0) goto LAB_00092c90;
          FUN_0008bbe0(iVar34 + 0xaa4,puVar25[0x17],1 << (uVar21 & 0xff),puVar25[0x18],iVar10,
                       iVar34 + 0x1858,*(undefined1 *)(iVar34 + 0x1860),
                       *(undefined1 *)(iVar34 + 0x1eae));
          iVar10 = *(int *)(iVar31 + 0x10);
          if (iVar10 << 0x1f < 0) {
            uVar27 = *(undefined4 *)(iVar31 + 0x34);
            uVar12 = FUN_000a90b0(*(int *)(iVar31 + 0x24) >> 1,uVar27);
            iVar10 = FUN_00095d2c(iVar34,*(undefined4 *)(iVar31 + 0x38),uVar12,uVar27,
                                  **(undefined1 **)(iVar31 + 0x3c));
            if (iVar10 != 0) goto LAB_00092c90;
            iVar10 = *(int *)(iVar31 + 0x10);
          }
          iVar11 = FUN_000a90b0(local_684 * iVar32 * 4,uVar28);
          iVar10 = FUN_00095c50(iVar34 + 0x5c8,iVar10,*(undefined4 *)(iVar31 + 0x28),
                                *(undefined4 *)(iVar31 + 0x24),puVar25,iVar11 + 1 >> 1,
                                *(undefined4 *)(iVar31 + 0x38),*(undefined4 *)(iVar31 + 0x34),
                                *(undefined4 *)(iVar34 + 0xa84),*(undefined4 *)(iVar34 + 0xa88),
                                local_6b4,local_68c);
          if (iVar10 != 0) goto LAB_00092c90;
          *(uint *)(iVar31 + 0x58) = puVar25[0x20];
          *(undefined4 *)(iVar34 + 0x1cc0) = *(undefined4 *)(iVar31 + 0x1c);
          local_6d4 = local_6d4 + 1;
          *(undefined4 *)(iVar34 + 0x1cc4) = 0;
        } while (local_6d4 < *(int *)(iVar31 + 0x14));
      }
      iVar8 = 0;
      piVar16 = (int *)(iVar31 + 8);
      while( true ) {
        iVar34 = 2;
        if (*(char *)(iVar31 + 0x15c) == '\0') {
          iVar34 = *(int *)(iVar31 + 0x14);
        }
        if (iVar34 <= iVar8) break;
        uVar21 = (*(uint *)(iVar31 + 0x10) & 1) << 2;
        if (param_17 == 0) {
          uVar21 = uVar21 | 8;
        }
        uVar28 = *(undefined4 *)(iVar31 + 0x34);
        iVar34 = FUN_000a77d8(*piVar16,*(undefined4 *)(*piVar16 + 4),*(undefined4 *)(iVar31 + 0x38),
                              uVar28,uVar28,uVar28,uVar21);
        iVar8 = iVar8 + 1;
        piVar16 = piVar16 + 1;
        if (iVar34 != 0) goto LAB_00092c90;
      }
      iVar8 = *(int *)(iVar31 + 0x2c);
      *(int *)(iVar31 + 300) = iVar8;
      uVar28 = 0;
      if ((puVar25[8] != 0) && (uVar28 = 0, puVar25[0x25] != 0)) {
        uVar28 = 1;
      }
      iVar11 = *(int *)(iVar31 + 0x34);
      iVar10 = *(int *)(iVar31 + 0x24);
      *(undefined4 *)(iVar31 + 0x130) = uVar28;
      iVar29 = *(int *)(iVar31 + 0x44);
      iVar34 = FUN_000a90b0(iVar11 * iVar8 * 4,iVar10);
      iVar32 = *(int *)(iVar31 + 0x20);
      iVar34 = iVar34 + 1 >> 1;
      if (iVar32 < 1) {
        iVar32 = 0;
      }
      else {
        pbVar22 = (byte *)(iVar29 + -1);
        iVar13 = 0;
        iVar23 = iVar34;
        do {
          pbVar22 = pbVar22 + 1;
          iVar24 = (uint)*pbVar22 - iVar34;
          if (iVar24 < 0) {
            iVar24 = -iVar24;
          }
          if (iVar23 <= iVar24) {
            iVar32 = iVar13 + -1;
            break;
          }
          iVar13 = iVar13 + 1;
          iVar23 = iVar24;
        } while (iVar13 != iVar32);
      }
      puVar25 = puVar25 + 0x31;
      if (iVar8 <= local_690) {
        local_690 = iVar8;
      }
      local_6a8 = local_6a8 + 1;
      iVar34 = FUN_000a90b0(iVar10 * (uint)*(byte *)(iVar29 + iVar32),iVar11);
      *(int *)(iVar31 + 0x30) = iVar8;
      *(undefined4 *)(iVar31 + 0x134) = *(undefined4 *)(iVar31 + 0x14);
      iVar8 = iVar34 + 1 >> 1;
      *(int *)(iVar31 + 0x138) = iVar8;
      *(int *)(iVar31 + 0x13c) = iVar8;
      *(int *)(iVar31 + 0x140) = iVar8;
      *(int *)(iVar31 + 0x144) = iVar8;
      *(int *)(iVar31 + 0x148) = iVar8;
      *(int *)(iVar31 + 0x14c) = iVar8;
      iVar8 = param_1[0xb9];
    } while (local_6a8 < iVar8);
    if (param_1[0xc0] == 1) {
      if (0 < iVar8) {
        iVar7 = 0;
        do {
          piVar16 = (int *)param_1[iVar7];
          if (*(char *)((int)piVar16 + 0x15e) != '\0') {
            FUN_000913c4(*piVar16 + 0x1eb8,500,*param_11);
            if (1 < *(byte *)((int)piVar16 + 0x15e)) {
              FUN_000913c4(piVar16[1] + 0x1eb8,500,*param_11);
            }
            iVar8 = param_1[0xb9];
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      goto LAB_00093106;
    }
  }
  piVar16 = (int *)*param_1;
  uVar21 = *param_11;
  if (local_670 == 0) {
    if (bVar3) {
      iVar10 = uVar21 * 0x20;
      iVar34 = uVar21 * (iVar20 / 2) + iVar10 + -1;
      iVar7 = iVar10;
    }
    else if (local_6d0 == 0) {
      uVar15 = uVar21 - 1;
      iVar8 = 0x20 << (uVar15 & 0xff);
      iVar7 = (0x140 << (uVar15 & 0xff)) - iVar8;
      if (iVar20 == 0x400) {
        iVar31 = 0x20;
      }
      else {
        iVar31 = 0x1e;
      }
      iVar34 = 1 << (uVar15 & 0xff);
      iVar10 = iVar8 * 6 + iVar7 + iVar34;
      iVar34 = iVar31 * iVar8 + iVar7 + -1 + iVar34;
      iVar7 = iVar10;
    }
    else {
      uVar15 = uVar21 - 1;
      iVar31 = 0x20 << (uVar15 & 0xff);
      iVar8 = iVar31 * 6;
      iVar7 = (0x140 << (uVar15 & 0xff)) - iVar31;
      if (iVar20 == 0x400) {
        iVar34 = 0x20;
      }
      else {
        iVar34 = 0x1e;
      }
      iVar11 = 1 << (uVar15 & 0xff);
      iVar10 = iVar8 + iVar7 * 2 + 0x180 + iVar11;
      iVar34 = iVar34 * iVar31 + iVar7 + iVar8 + 0x3df + iVar11;
      iVar7 = iVar7 + iVar8 + iVar11;
    }
  }
  else {
    iVar10 = uVar21 << 7;
    iVar7 = uVar21 * (iVar20 / 2);
    iVar34 = uVar21 * 0x50 + iVar7 + -1;
  }
  iVar10 = uVar21 * *param_14 + iVar10;
  if (local_688 == 1) {
    iVar10 = iVar10 + *(int *)(*piVar16 + 0x1f50);
LAB_0009308e:
    if (iVar10 <= iVar34) {
      iVar8 = 0;
      goto LAB_00092ebc;
    }
    iVar8 = 0;
    while (iVar31 = iVar34 + iVar20 * uVar21, iVar31 < iVar10) {
      iVar8 = iVar8 + 1;
      iVar34 = iVar31;
    }
    iVar31 = 0;
    iVar11 = *param_8 * (iVar10 - iVar34);
  }
  else {
    if (iVar10 <= iVar34 || local_688 != 2) goto LAB_0009308e;
    iVar8 = 0;
    do {
      iVar34 = iVar34 + iVar20 * uVar21;
      iVar8 = iVar8 + 1;
    } while (iVar34 < iVar10);
LAB_00092ebc:
    iVar11 = 0;
    iVar31 = *param_8 * (iVar34 - iVar10) >> (uVar21 - 1 & 0xff);
  }
  if (local_6d0 == 0) {
    if (local_688 == 1) {
      iVar29 = *(int *)(*piVar16 + 0x1f50) + iVar31;
    }
    else {
      iVar29 = iVar31;
    }
    if (iVar34 < iVar10) {
      iVar34 = iVar10;
    }
    param_1[0xc1] = iVar8;
    param_1[0xc2] = iVar7;
    param_1[0xc4] = iVar29;
    *param_6 = local_690;
    param_1[0xc3] = *param_8 * 0x9c4 + param_1[0xc3];
    if (param_1[0xb9] < 1) goto LAB_00092f6c;
LAB_00092f24:
    iVar7 = 0;
    while( true ) {
      FUN_00099d3c(piVar16 + 0x39,piVar16 + iVar8 * 0x40 + 0x59,0x100,0);
      iVar10 = param_1[0xb9];
      iVar7 = iVar7 + 1;
      piVar16[0x37] = 0;
      piVar16[0x38] = 0;
      piVar16[0x40] = 1;
      if (iVar10 <= iVar7) break;
      piVar16 = (int *)param_1[iVar7];
    }
    if (local_6d0 == 0) goto LAB_00092f6c;
  }
  else {
    if (iVar34 < iVar10) {
      iVar34 = iVar10;
    }
    param_1[0xc1] = iVar8;
    param_1[0xc2] = iVar7;
    param_1[0xc4] = iVar31 * uVar21 + (0x120 << (uVar21 - 1 & 0xff)) + 0x181;
    *param_6 = local_690;
    param_1[0xc3] = *param_8 * 0x9c4 + param_1[0xc3];
    if (0 < param_1[0xb9]) goto LAB_00092f24;
  }
  iVar7 = FUN_000916f4(param_2[1],0);
  local_658 = 0;
  local_65c = 0;
  if (iVar7 == -1) {
LAB_00092588:
    uVar28 = 1;
LAB_0009258a:
    *param_10 = uVar19;
    *param_12 = iVar20;
    *param_8 = iVar18;
    *param_6 = iVar17;
    return uVar28;
  }
  iVar7 = iVar7 * 0x14;
  local_654 = *(int *)(&DAT_000c3974 + iVar7);
  iStack_650 = *(int *)(&DAT_000c3978 + iVar7);
  local_64c = *(undefined4 *)(&DAT_000c397c + iVar7);
  local_660 = iVar20;
  iVar7 = FUN_000a90b0(iStack_650 * *param_10 * local_654 * 5,param_1[0xbb]);
  if (param_17 == 0) {
    uVar28 = 8;
  }
  else {
    uVar28 = 0;
  }
  param_1[0xc3] = param_1[0xc3] + iVar7;
  iVar7 = *(int *)(*param_1 + 0x34) >> 1;
  FUN_000a7810(param_1 + 200,param_1[0xc9],*(undefined4 *)(*param_1 + 0x38),iVar7,iVar7,iVar7,uVar28
              );
  local_658 = FUN_0008a720(*(int *)*param_1 + 0x8c4);
  FUN_00090a34(param_1[199],&local_660,*(undefined4 *)(*param_1 + 0x38),
               *(undefined4 *)(*param_1 + 0x34),param_1[0xc5]);
LAB_00092f6c:
  param_1[0xbc] = iVar11;
  param_1[0xbd] = iVar31;
  *param_14 = iVar34;
  iVar7 = param_1[0xc1];
  param_1[0xbe] = iVar20 * *param_8;
  if (0 < iVar7) {
    do {
      if (0 < param_1[0xb9]) {
        iVar8 = 0;
        do {
          iVar34 = FUN_000a90b0(param_1[0xbd],param_1[0xba]);
          iVar10 = iVar8 + 1;
          iVar8 = FUN_000918dc(param_1,iVar8,param_4 + iVar34 * 2,param_5,0,0,1);
          if (iVar8 != 0) {
            uVar28 = 0xffffffff;
            goto LAB_0009258a;
          }
          iVar8 = iVar10;
        } while (iVar10 < param_1[0xb9]);
      }
      FUN_00092104(param_1,param_4,param_5);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (iVar31 < iVar11) {
    iVar31 = iVar11;
  }
  *param_12 = iVar20 * *param_11;
  *param_7 = iVar31;
  return 0;
}
