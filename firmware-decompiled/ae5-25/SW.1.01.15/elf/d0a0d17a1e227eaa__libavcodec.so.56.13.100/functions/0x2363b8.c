// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_003409a8、memset、memcpy、av_frame_ref，使用字符串 "video size %d invalid "，并访问全局量 LAB_00236d5c，根据条件分支处理。
// 名称：FUN_002363b8
// 地址：0x2363b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002363b8(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  undefined1 *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  int *piVar19;
  uint uVar20;
  undefined1 *puVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  uint uVar26;
  undefined1 *local_80;
  undefined1 *local_7c;
  int local_78;
  int local_64;
  int local_60;
  int local_58;
  int local_48;
  uint local_30 [3];

  piVar19 = *(int **)(param_4 + 0x18);
  iVar13 = *(int *)(param_4 + 0x1c);
  iVar9 = *(int *)(param_1 + 0x3c);
  if (iVar13 < 6) {
    return -0x41444e49;
  }
  local_48 = (int)piVar19 + 5;
  iVar10 = *piVar19;
  if (iVar10 == 0) {
    if (iVar13 < 0x305) {
      return iVar13;
    }
  }
  else {
    if ((iVar10 < 0) || (iVar13 + -4 <= iVar10)) {
      av_log(param_1,0x10,"video size %d invalid\n",iVar10);
      return -0x41444e49;
    }
    bVar1 = *(byte *)(piVar19 + 1);
    iVar2 = FUN_003409a8(param_1,*(undefined4 *)(iVar9 + 0x10));
    if (iVar2 < 0) {
      return iVar2;
    }
    if (bVar1 < 2) {
      if (iVar10 * 8 < 0x7ffffff8) {
        uVar14 = iVar10 * 8 + 8;
        iVar2 = local_48;
      }
      else {
        uVar14 = 8;
        iVar2 = 0;
      }
      iVar15 = *(int *)(param_1 + 0x7c);
      if (0 < iVar15) {
        iVar7 = *(int *)(param_1 + 0x78);
        uVar26 = 0;
        local_64 = 0;
        do {
          if (0 < iVar7) {
            local_78 = 0;
            do {
              while( true ) {
                uVar20 = uVar26 & 7;
                uVar11 = uVar26 + 2;
                uVar16 = uVar26 >> 3;
                uVar26 = uVar11;
                if (uVar14 <= uVar11) {
                  uVar26 = uVar14;
                }
                uVar11 = *(uint *)(iVar2 + uVar16);
                iVar15 = (*(int **)(iVar9 + 0x10))[8];
                uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                           (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << uVar20) >> 0x1e;
                puVar4 = (undefined1 *)(**(int **)(iVar9 + 0x10) + local_64 * iVar15 + local_78);
                if (uVar11 != 2) break;
                uVar16 = *(uint *)(iVar2 + (uVar26 >> 3));
                iVar7 = 8;
                uVar11 = uVar26 + 8;
                if (uVar14 <= uVar26 + 8) {
                  uVar11 = uVar14;
                }
                local_30[0] = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar26 & 7)) >>
                              0x18;
                uVar26 = *(uint *)(iVar2 + (uVar11 >> 3));
                uVar16 = uVar11 + 8;
                if (uVar14 <= uVar11 + 8) {
                  uVar16 = uVar14;
                }
                puVar4 = puVar4 + iVar15 * 7;
                local_30[1] = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar11 & 7)) >>
                              0x18;
                do {
                  uVar11 = uVar16 >> 3;
                  uVar20 = uVar16 & 7;
                  iVar22 = (int)(((uint)*(byte *)(iVar2 + uVar11) << uVar20) << 0x18) >> 0x1f;
                  if ((int)uVar16 < (int)uVar14) {
                    uVar26 = uVar16 + 1;
                    uVar20 = uVar26 & 7;
                    uVar11 = uVar26 >> 3;
                    *puVar4 = (char)local_30[-iVar22];
                    uVar12 = ((uint)*(byte *)(iVar2 + uVar11) << uVar20 & 0xff) >> 7;
                    if ((int)uVar14 <= (int)uVar26) goto LAB_00236d5c;
                    uVar26 = uVar16 + 2;
                    uVar20 = uVar26 & 7;
                    pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                    puVar4[1] = (char)local_30[uVar12];
                    uVar11 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar20 & 0xff) >> 7;
                    if ((int)uVar14 <= (int)uVar26) goto LAB_00236d70;
                    uVar26 = uVar16 + 3;
                    uVar20 = uVar26 & 7;
                    pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                    puVar4[2] = (char)local_30[uVar11];
                    uVar11 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar20 & 0xff) >> 7;
                    if ((int)uVar14 <= (int)uVar26) goto LAB_00236d84;
                    uVar26 = uVar16 + 4;
                    uVar20 = uVar26 & 7;
                    pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                    puVar4[3] = (char)local_30[uVar11];
                    uVar11 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar20 & 0xff) >> 7;
                    if ((int)uVar14 <= (int)uVar26) goto LAB_00236d98;
                    uVar26 = uVar16 + 5;
                    uVar20 = uVar26 & 7;
                    pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                    puVar4[4] = (char)local_30[uVar11];
                    uVar11 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar20 & 0xff) >> 7;
                    if ((int)uVar14 <= (int)uVar26) goto LAB_00236dac;
                    uVar26 = uVar16 + 6;
                    uVar20 = uVar26 & 7;
                    pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                    puVar4[5] = (char)local_30[uVar11];
                    uVar11 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar20 & 0xff) >> 7;
                    if ((int)uVar14 <= (int)uVar26) goto LAB_00236dc0;
                    uVar26 = uVar16 + 7;
                    uVar20 = uVar26 & 7;
                    uVar12 = uVar26 >> 3;
                    if ((int)uVar26 < (int)uVar14) {
                      uVar26 = uVar16 + 8;
                    }
                    puVar4[6] = (char)local_30[uVar11];
                    uVar20 = (uint)*(byte *)(iVar2 + uVar12) << uVar20;
                  }
                  else {
                    *puVar4 = (char)local_30[-iVar22];
                    uVar12 = ((uint)*(byte *)(iVar2 + uVar11) << uVar20 & 0xff) >> 7;
                    uVar26 = uVar16;
LAB_00236d5c:
                    pbVar8 = (byte *)(iVar2 + uVar11);
                    puVar4[1] = (char)local_30[uVar12];
                    uVar11 = ((uint)*pbVar8 << uVar20 & 0xff) >> 7;
LAB_00236d70:
                    puVar4[2] = (char)local_30[uVar11];
                    uVar11 = ((uint)*pbVar8 << uVar20 & 0xff) >> 7;
LAB_00236d84:
                    puVar4[3] = (char)local_30[uVar11];
                    uVar11 = ((uint)*pbVar8 << uVar20 & 0xff) >> 7;
LAB_00236d98:
                    puVar4[4] = (char)local_30[uVar11];
                    uVar11 = ((uint)*pbVar8 << uVar20 & 0xff) >> 7;
LAB_00236dac:
                    puVar4[5] = (char)local_30[uVar11];
                    uVar11 = ((uint)*pbVar8 << uVar20 & 0xff) >> 7;
LAB_00236dc0:
                    puVar4[6] = (char)local_30[uVar11];
                    uVar20 = (uint)*pbVar8 << uVar20;
                  }
                  iVar7 = iVar7 + -1;
                  puVar4[7] = (char)local_30[(uVar20 & 0xff) >> 7];
                  puVar4 = puVar4 + -iVar15;
                  uVar16 = uVar26;
                } while (iVar7 != 0);
LAB_002365f8:
                iVar7 = *(int *)(param_1 + 0x78);
                local_78 = local_78 + 8;
                if (iVar7 <= local_78) goto LAB_00236606;
              }
              if (uVar11 == 3) {
                iVar7 = iVar15 * 2;
                local_58 = 2;
                do {
                  local_80 = puVar4 + iVar15;
                  puVar25 = local_80 + iVar7;
                  puVar17 = puVar4 + 8;
                  puVar18 = puVar25 + -iVar15;
                  local_7c = puVar18;
                  do {
                    uVar11 = uVar26 & 7;
                    uVar16 = uVar26 + 2;
                    uVar20 = *(uint *)(iVar2 + (uVar26 >> 3));
                    uVar26 = uVar16;
                    if (uVar14 <= uVar16) {
                      uVar26 = uVar14;
                    }
                    uVar11 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                               (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << uVar11) >> 0x1e;
                    if (uVar11 == 2) {
                      uVar16 = *(uint *)(iVar2 + (uVar26 >> 3));
                      uVar11 = uVar26 + 8;
                      if (uVar14 <= uVar26 + 8) {
                        uVar11 = uVar14;
                      }
                      uVar20 = uVar11 + 8;
                      if (uVar14 <= uVar11 + 8) {
                        uVar20 = uVar14;
                      }
                      uVar12 = uVar20 & 7;
                      local_30[0] = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                      (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar26 & 7)
                                    ) >> 0x18;
                      uVar26 = *(uint *)(iVar2 + (uVar11 >> 3));
                      uVar16 = uVar20 >> 3;
                      local_30[1] = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                      (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar11 & 7)
                                    ) >> 0x18;
                      uVar11 = ((uint)*(byte *)(iVar2 + uVar16) << uVar12 & 0xff) >> 7;
                      if ((int)uVar20 < (int)uVar14) {
                        uVar26 = uVar20 + 1;
                        uVar16 = uVar26 >> 3;
                        *local_7c = (char)local_30[uVar11];
                        uVar5 = ((uint)*(byte *)(iVar2 + uVar16) << (uVar26 & 7) & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) {
                          uVar11 = uVar26 & 7;
                          goto LAB_00236e62;
                        }
                        uVar26 = uVar20 + 2;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        local_7c[1] = (char)local_30[uVar5];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236e78;
                        uVar26 = uVar20 + 3;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        local_7c[2] = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236e8e;
                        uVar26 = uVar20 + 4;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        local_7c[3] = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236ea4;
                        uVar26 = uVar20 + 5;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        *puVar25 = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236eba;
                        uVar26 = uVar20 + 6;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        puVar25[1] = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236ed0;
                        uVar26 = uVar20 + 7;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        puVar25[2] = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236ee6;
                        uVar26 = uVar20 + 8;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        puVar25[3] = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar12 & 0xff) >> 7;
                        uVar11 = uVar12;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236efc;
                        uVar26 = uVar20 + 9;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        *puVar4 = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236f10;
                        uVar26 = uVar20 + 10;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        puVar4[1] = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236f24;
                        uVar26 = uVar20 + 0xb;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        puVar4[2] = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236f38;
                        uVar26 = uVar20 + 0xc;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        puVar4[3] = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236f4c;
                        uVar26 = uVar20 + 0xd;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        *local_80 = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236f62;
                        uVar26 = uVar20 + 0xe;
                        uVar11 = uVar26 & 7;
                        pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                        local_80[1] = (char)local_30[uVar16];
                        uVar16 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar11 & 0xff) >> 7;
                        if ((int)uVar14 <= (int)uVar26) goto LAB_00236f78;
                        uVar26 = uVar20 + 0xf;
                        uVar11 = uVar26 & 7;
                        uVar12 = uVar26 >> 3;
                        if ((int)uVar26 < (int)uVar14) {
                          uVar26 = uVar20 + 0x10;
                        }
                        local_80[2] = (char)local_30[uVar16];
                        uVar11 = (uint)*(byte *)(iVar2 + uVar12) << uVar11;
                      }
                      else {
                        *local_7c = (char)local_30[uVar11];
                        uVar5 = ((uint)*(byte *)(iVar2 + uVar16) << uVar12 & 0xff) >> 7;
                        uVar11 = uVar12;
                        uVar26 = uVar20;
LAB_00236e62:
                        pbVar8 = (byte *)(iVar2 + uVar16);
                        local_7c[1] = (char)local_30[uVar5];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236e78:
                        local_7c[2] = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236e8e:
                        local_7c[3] = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236ea4:
                        *puVar25 = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236eba:
                        puVar25[1] = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236ed0:
                        puVar25[2] = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236ee6:
                        puVar25[3] = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236efc:
                        *puVar4 = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236f10:
                        puVar4[1] = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236f24:
                        puVar4[2] = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236f38:
                        puVar4[3] = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236f4c:
                        *local_80 = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236f62:
                        local_80[1] = (char)local_30[uVar16];
                        uVar16 = ((uint)*pbVar8 << uVar11 & 0xff) >> 7;
LAB_00236f78:
                        local_80[2] = (char)local_30[uVar16];
                        uVar11 = (uint)*pbVar8 << uVar11;
                      }
                      local_80[3] = (char)local_30[(uVar11 & 0xff) >> 7];
                    }
                    else if (uVar11 == 3) {
                      puVar24 = puVar4 + 4;
                      local_60 = 2;
                      puVar21 = puVar4;
                      puVar23 = puVar4;
LAB_0023662c:
                      do {
                        uVar11 = uVar26 & 7;
                        uVar20 = uVar26 + 2;
                        uVar16 = *(uint *)(iVar2 + (uVar26 >> 3));
                        uVar26 = uVar20;
                        if (uVar14 <= uVar20) {
                          uVar26 = uVar14;
                        }
                        uVar11 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                   (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << uVar11) >> 0x1e
                        ;
                        if (uVar11 == 2) {
                          uVar16 = *(uint *)(iVar2 + (uVar26 >> 3));
                          uVar11 = uVar26 + 8;
                          if (uVar14 <= uVar26 + 8) {
                            uVar11 = uVar14;
                          }
                          uVar20 = uVar11 + 8;
                          if (uVar14 <= uVar11 + 8) {
                            uVar20 = uVar14;
                          }
                          uVar12 = uVar20 & 7;
                          local_30[0] = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                          (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) <<
                                        (uVar26 & 7)) >> 0x18;
                          uVar26 = *(uint *)(iVar2 + (uVar11 >> 3));
                          uVar16 = uVar20 >> 3;
                          local_30[1] = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                          (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) <<
                                        (uVar11 & 7)) >> 0x18;
                          uVar11 = ((uint)*(byte *)(iVar2 + uVar16) << uVar12 & 0xff) >> 7;
                          if ((int)uVar20 < (int)uVar14) {
                            uVar26 = uVar20 + 1;
                            uVar12 = uVar26 & 7;
                            uVar16 = uVar26 >> 3;
                            *puVar21 = (char)local_30[uVar11];
                            uVar11 = ((uint)*(byte *)(iVar2 + uVar16) << uVar12 & 0xff) >> 7;
                            if ((int)uVar14 <= (int)uVar26) goto LAB_00236e1c;
                            uVar26 = uVar20 + 2;
                            uVar12 = uVar26 & 7;
                            pbVar8 = (byte *)(iVar2 + (uVar26 >> 3));
                            puVar21[1] = (char)local_30[uVar11];
                            uVar11 = ((uint)*(byte *)(iVar2 + (uVar26 >> 3)) << uVar12 & 0xff) >> 7;
                            if ((int)uVar14 <= (int)uVar26) goto LAB_00236e30;
                            uVar26 = uVar20 + 3;
                            uVar12 = uVar26 & 7;
                            uVar16 = uVar26 >> 3;
                            if ((int)uVar26 < (int)uVar14) {
                              uVar26 = uVar20 + 4;
                            }
                            puVar21[iVar15] = (char)local_30[uVar11];
                            uVar12 = (uint)*(byte *)(iVar2 + uVar16) << uVar12;
                          }
                          else {
                            *puVar21 = (char)local_30[uVar11];
                            uVar11 = ((uint)*(byte *)(iVar2 + uVar16) << uVar12 & 0xff) >> 7;
                            uVar26 = uVar20;
LAB_00236e1c:
                            pbVar8 = (byte *)(iVar2 + uVar16);
                            puVar21[1] = (char)local_30[uVar11];
                            uVar11 = ((uint)*pbVar8 << uVar12 & 0xff) >> 7;
LAB_00236e30:
                            puVar21[iVar15] = (char)local_30[uVar11];
                            uVar12 = (uint)*pbVar8 << uVar12;
                          }
                          puVar21[iVar15 + 1] = (char)local_30[(uVar12 & 0xff) >> 7];
                        }
                        else if (uVar11 == 3) {
                          uVar16 = *(uint *)(iVar2 + (uVar26 >> 3));
                          uVar11 = uVar26 + 8;
                          if (uVar14 <= uVar26 + 8) {
                            uVar11 = uVar14;
                          }
                          uVar20 = uVar11 + 8;
                          if (uVar14 <= uVar11 + 8) {
                            uVar20 = uVar14;
                          }
                          *puVar21 = (char)(((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                              (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) <<
                                            (uVar26 & 7)) >> 0x18);
                          uVar26 = *(uint *)(iVar2 + (uVar11 >> 3));
                          uVar16 = uVar20 + 8;
                          if (uVar14 <= uVar20 + 8) {
                            uVar16 = uVar14;
                          }
                          puVar21[1] = (char)(((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                                (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) <<
                                              (uVar11 & 7)) >> 0x18);
                          uVar11 = *(uint *)(iVar2 + (uVar20 >> 3));
                          uVar26 = uVar16 + 8;
                          if (uVar14 <= uVar16 + 8) {
                            uVar26 = uVar14;
                          }
                          puVar21[iVar15] =
                               (char)(((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                        (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) <<
                                      (uVar20 & 7)) >> 0x18);
                          uVar11 = *(uint *)(iVar2 + (uVar16 >> 3));
                          puVar21[iVar15 + 1] =
                               (char)(((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                        (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) <<
                                      (uVar16 & 7)) >> 0x18);
                        }
                        else if (uVar11 == 1) {
                          uVar16 = uVar26 & 7;
                          uVar20 = uVar26 + 8;
                          uVar11 = *(uint *)(iVar2 + (uVar26 >> 3));
                          uVar26 = uVar20;
                          if (uVar14 <= uVar20) {
                            uVar26 = uVar14;
                          }
                          uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                     (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << uVar16) >>
                                   0x18;
                          memset(puVar21,uVar11,2);
                          memset(puVar21 + iVar15,uVar11,2);
                        }
                        puVar21 = puVar21 + 2;
                      } while (puVar24 != puVar21);
                      puVar21 = puVar23 + iVar7;
                      if (local_60 != 1) {
                        puVar24 = puVar21 + 4;
                        local_60 = 1;
                        puVar23 = puVar21;
                        goto LAB_0023662c;
                      }
                    }
                    else if (uVar11 == 1) {
                      uVar11 = uVar26 & 7;
                      uVar20 = uVar26 + 8;
                      uVar16 = *(uint *)(iVar2 + (uVar26 >> 3));
                      iVar22 = 4;
                      uVar26 = uVar20;
                      if (uVar14 <= uVar20) {
                        uVar26 = uVar14;
                      }
                      puVar21 = puVar4;
                      do {
                        memset(puVar21,((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                         (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << uVar11)
                                       >> 0x18,4);
                        iVar22 = iVar22 + -1;
                        puVar21 = puVar21 + iVar15;
                      } while (iVar22 != 0);
                    }
                    puVar4 = puVar4 + 4;
                    puVar25 = puVar25 + 4;
                    local_80 = local_80 + 4;
                    local_7c = local_7c + 4;
                  } while (puVar4 != puVar17);
                  puVar4 = puVar18 + iVar7;
                  if (local_58 == 1) goto LAB_002365f8;
                  local_58 = 1;
                } while( true );
              }
              if (uVar11 == 1) {
                uVar16 = uVar26 & 7;
                uVar11 = *(uint *)(iVar2 + (uVar26 >> 3));
                uVar26 = uVar26 + 8;
                if (uVar14 <= uVar26) {
                  uVar26 = uVar14;
                }
                (**(code **)(iVar9 + 0xc))
                          (puVar4,((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                    (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << uVar16) >>
                                  0x18,iVar15,8);
                iVar7 = *(int *)(param_1 + 0x78);
              }
              local_78 = local_78 + 8;
            } while (local_78 < iVar7);
LAB_00236606:
            iVar15 = *(int *)(param_1 + 0x7c);
          }
          local_64 = local_64 + 8;
        } while (local_64 < iVar15);
      }
      local_48 = local_48 + iVar10;
    }
    else {
      if (bVar1 != 2) {
        av_log(param_1,0x18,"unsupported frame type %i\n",bVar1);
        return -0x41444e49;
      }
      local_48 = (int)piVar19 + 6;
      bVar1 = *(byte *)((int)piVar19 + 5);
      if (0 < *(int *)(param_1 + 0x7c)) {
        iVar2 = 0;
        do {
          memset((void *)((*(int **)(iVar9 + 0x10))[8] * iVar2 + **(int **)(iVar9 + 0x10)),
                 (uint)bVar1,*(size_t *)(param_1 + 0x78));
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x7c));
      }
    }
    if ((int)piVar19 + (iVar13 - local_48) < 0x300) goto LAB_00236442;
  }
  puVar6 = (uint *)(iVar9 + 0x10);
  iVar13 = local_48 + 3;
  do {
    iVar2 = iVar13 + 3;
    uVar14 = (uint)*(byte *)(iVar13 + -2) << 8 | (uint)*(byte *)(iVar13 + -3) << 0x10 |
             (uint)*(byte *)(iVar13 + -1);
    puVar6 = puVar6 + 1;
    *puVar6 = uVar14 >> 4 & 0x30303 | uVar14 << 2 | 0xff000000;
    iVar13 = iVar2;
  } while (iVar2 != local_48 + 0x303);
  *(undefined4 *)(iVar9 + 0x414) = 1;
  if (iVar10 == 0) {
    return *(int *)(param_4 + 0x1c);
  }
LAB_00236442:
  iVar13 = *(int *)(iVar9 + 0x10);
  uVar3 = *(undefined4 *)(iVar9 + 0x414);
  *(undefined4 *)(iVar13 + 0x54) = 1;
  *(undefined4 *)(iVar13 + 0x130) = uVar3;
  *(undefined4 *)(iVar13 + 0x58) = 1;
  __dest = *(void **)(iVar13 + 4);
  *(undefined4 *)(iVar9 + 0x414) = 0;
  memcpy(__dest,(void *)(iVar9 + 0x14),0x400);
  iVar9 = av_frame_ref(param_2,*(undefined4 *)(iVar9 + 0x10));
  if (iVar9 < 0) {
    return iVar9;
  }
  *param_3 = 1;
  return *(int *)(param_4 + 0x1c);
}
