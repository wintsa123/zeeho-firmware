// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、SBORROW4、FUN_003e7a88、FUN_0033fa10、FUN_00340694，使用字符串 "this is not PCX encoded data "，并访问全局量 LAB_002b9d5e，根据条件分支处理。
// 名称：FUN_002b9c90
// 地址：0x2b9c90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_002b9c90(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  void *__src;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  size_t __n;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  undefined1 *__dest;
  byte *pbVar23;
  undefined1 *puVar24;
  uint uVar25;
  char *pcVar26;
  bool bVar27;
  bool bVar28;
  int local_44;
  int local_40;
  byte *local_34;
  byte *local_30;
  byte *local_2c;

  if (*(int *)(param_4 + 0x1c) < 0x80) {
    return (byte *)0xbebbb1b7;
  }
  pbVar21 = *(byte **)(param_4 + 0x18);
  local_34 = pbVar21 + 1;
  local_30 = pbVar21 + *(int *)(param_4 + 0x1c);
  local_2c = pbVar21;
  if ((*pbVar21 != 10) || (local_34 = pbVar21 + 2, 5 < pbVar21[1])) {
    av_log(param_1,0x10,"this is not PCX encoded data\n");
    return (byte *)0xbebbb1b7;
  }
  local_34 = pbVar21 + 0x10;
  bVar1 = pbVar21[2];
  bVar2 = pbVar21[3];
  uVar16 = (uint)*(ushort *)(pbVar21 + 4);
  uVar22 = (uint)*(ushort *)(pbVar21 + 8);
  uVar7 = (uint)*(ushort *)(pbVar21 + 6);
  uVar19 = (uint)*(ushort *)(pbVar21 + 10);
  *(uint *)(param_1 + 0xe0) = (uint)*(ushort *)(pbVar21 + 0xc);
  bVar28 = SBORROW4(uVar7,uVar19);
  iVar9 = uVar7 - uVar19;
  bVar27 = uVar7 == uVar19;
  if (uVar7 <= uVar19) {
    bVar28 = SBORROW4(uVar16,uVar22);
    iVar9 = uVar16 - uVar22;
    bVar27 = uVar16 == uVar22;
  }
  *(uint *)(param_1 + 0xe4) = (uint)*(ushort *)(pbVar21 + 0xe);
  if (!bVar27 && iVar9 < 0 == bVar28) {
    av_log(param_1,0x10,"invalid image dimensions\n");
    return (byte *)0xbebbb1b7;
  }
  iVar9 = uVar19 - uVar7;
  bVar3 = pbVar21[0x41];
  uVar19 = (uint)bVar3;
  iVar20 = iVar9 + 1;
  iVar17 = uVar22 - uVar16;
  uVar16 = (uint)*(ushort *)(pbVar21 + 0x42);
  __n = iVar17 + 1;
  local_34 = pbVar21 + 0x44;
  iVar10 = (int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar3;
  uVar7 = uVar19 * uVar16;
  if ((uVar7 < iVar17 * iVar10 + iVar10 + 7U >> 3) ||
     ((bVar1 == 0 && (uVar22 = FUN_003e7a88((int)local_30 - (int)local_34,iVar20), uVar22 < uVar7)))
     ) {
    av_log(param_1,0x10,"PCX data is corrupted\n");
    return (byte *)0xbebbb1b7;
  }
  uVar22 = (uint)CONCAT11(bVar3,bVar2);
  if (uVar22 == 0x308) {
    *(undefined4 *)(param_1 + 0x8c) = 2;
  }
  else {
    if (uVar22 < 0x309) {
      if (uVar22 < 0x109) {
        if ((uVar22 < 0x101) || ((1 << (uVar22 - 0x101 & 0xff) & 0x8bU) == 0)) goto LAB_002b9d5e;
      }
      else if ((uVar22 & 0xfffffeff) != 0x201) {
LAB_002b9d5e:
        av_log(param_1,0x10,"invalid PCX file\n");
        return (byte *)0xbebbb1b7;
      }
    }
    else if (uVar22 != 0x401) goto LAB_002b9d5e;
    *(undefined4 *)(param_1 + 0x8c) = 0xb;
  }
  local_34 = pbVar21 + 0x80;
  pbVar21 = (byte *)FUN_0033fa10(param_1,iVar17 + 1,iVar20);
  if ((int)pbVar21 < 0) {
    return pbVar21;
  }
  pbVar21 = (byte *)FUN_00340694(param_1,param_2,0);
  if ((int)pbVar21 < 0) {
    return pbVar21;
  }
  param_2[0x16] = 1;
  iVar13 = param_2[8];
  __dest = (undefined1 *)*param_2;
  __src = (void *)av_malloc(uVar7 + 0x20);
  if (__src == (void *)0x0) {
    return (byte *)0xfffffff4;
  }
  if (uVar19 != 3 || bVar2 != 8) {
    if (uVar19 != 1 || bVar2 != 8) {
      if (uVar19 == 1) {
        if (iVar20 != 0) {
          puVar11 = __dest + iVar17;
          uVar7 = (uVar16 + 1) * 8;
          iVar17 = 0;
          do {
            FUN_002b9c0c(&local_34,__src,uVar16,bVar1);
            if (__n != 0) {
              puVar8 = __dest + -1;
              uVar19 = 0;
              do {
                uVar25 = uVar19 & 7;
                uVar15 = uVar19 + iVar10;
                uVar22 = *(uint *)((int)__src + (uVar19 >> 3));
                uVar19 = uVar15;
                if (uVar7 <= uVar15) {
                  uVar19 = uVar7;
                }
                puVar8 = puVar8 + 1;
                *puVar8 = (char)(((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                                   (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << uVar25) >>
                                (uint)(byte)(0x20 - bVar2));
              } while (puVar11 != puVar8);
            }
            bVar27 = iVar17 != iVar9;
            __dest = __dest + iVar13;
            puVar11 = puVar11 + iVar13;
            iVar17 = iVar17 + 1;
          } while (bVar27);
        }
      }
      else if (iVar20 != 0) {
        iVar20 = uVar19 - 1;
        local_44 = -(int)__dest;
        pcVar12 = __dest + iVar17;
        local_40 = 0;
        do {
          FUN_002b9c0c(&local_34,__src,uVar7,bVar1);
          if (__n != 0) {
            pcVar26 = __dest + -1;
            if (uVar16 == 1) {
              do {
                if (uVar19 == 0) {
                  cVar6 = '\0';
                }
                else {
                  cVar6 = '\0';
                  pbVar21 = (byte *)(uVar16 * iVar20 + ((uint)(pcVar26 + local_44 + 1) >> 3) +
                                    (int)__src);
                  iVar17 = iVar20;
                  do {
                    cVar6 = (((uint)*pbVar21 & 0x80 >> ((uint)(pcVar26 + local_44 + 1) & 7)) != 0) +
                            cVar6 * '\x02';
                    bVar27 = iVar17 != 0;
                    pbVar21 = pbVar21 + -1;
                    iVar17 = iVar17 + -1;
                  } while (bVar27);
                }
                pcVar26 = pcVar26 + 1;
                *pcVar26 = cVar6;
              } while (pcVar12 != pcVar26);
            }
            else {
              do {
                if (uVar19 == 0) {
                  cVar6 = '\0';
                }
                else {
                  pbVar21 = (byte *)(uVar16 * iVar20 + ((uint)(pcVar26 + local_44 + 1) >> 3) +
                                    (int)__src);
                  cVar6 = '\0';
                  iVar17 = iVar20;
                  do {
                    bVar3 = *pbVar21;
                    pbVar21 = pbVar21 + -uVar16;
                    cVar6 = (((uint)bVar3 & 0x80 >> ((uint)(pcVar26 + local_44 + 1) & 7)) != 0) +
                            cVar6 * '\x02';
                    bVar27 = iVar17 != 0;
                    iVar17 = iVar17 + -1;
                  } while (bVar27);
                }
                pcVar26 = pcVar26 + 1;
                *pcVar26 = cVar6;
              } while (pcVar12 != pcVar26);
            }
          }
          __dest = __dest + iVar13;
          pcVar12 = pcVar12 + iVar13;
          local_44 = local_44 - iVar13;
          bVar27 = local_40 != iVar9;
          local_40 = local_40 + 1;
        } while (bVar27);
      }
      goto LAB_002b9f86;
    }
    iVar10 = *(int *)(param_4 + 0x1c) + -0x301;
    if (*(int *)(param_4 + 0x1c) < 0x301) {
      pcVar12 = "File is too short\n";
LAB_002b9f66:
      av_log(param_1,0x10,pcVar12);
      if (*(int *)(param_1 + 0x2b8) << 0x1c < 0) {
        pbVar23 = (byte *)0xbebbb1b7;
      }
      else {
        pbVar23 = *(byte **)(param_4 + 0x1c);
      }
      goto LAB_002b9fa4;
    }
    if (iVar20 != 0) {
      iVar17 = 0;
      do {
        FUN_002b9c0c(&local_34,__src,uVar16,bVar1);
        memcpy(__dest,__src,__n);
        bVar27 = iVar17 != iVar9;
        iVar17 = iVar17 + 1;
        __dest = __dest + iVar13;
      } while (bVar27);
    }
    if (iVar10 == (int)local_34 - (int)local_2c) {
      iVar9 = (int)local_30 - (int)local_34;
    }
    else {
      av_log(param_1,0x18,"image data possibly corrupted\n");
      iVar9 = (int)local_30 - (int)local_2c;
      local_34 = local_2c;
      if (-1 < iVar10) {
        if (iVar9 < iVar10) {
          iVar10 = iVar9;
        }
        iVar9 = (int)local_30 - (int)(local_2c + iVar10);
        local_34 = local_2c + iVar10;
      }
    }
    pbVar21 = local_2c;
    pbVar23 = local_34;
    if (iVar9 < 1) {
LAB_002b9f62:
      local_34 = pbVar23;
      pcVar12 = "expected palette after image data\n";
      goto LAB_002b9f66;
    }
    pbVar23 = local_34 + 1;
    if (*local_34 != 0xc) goto LAB_002b9f62;
    uVar7 = (int)local_30 - (int)pbVar23;
    if (0x2ff < uVar7) {
      uVar16 = 0x100;
    }
    puVar5 = (uint *)param_2[1];
    if ((0x2ff < uVar7) || (uVar16 = uVar7 / 3, 2 < uVar7)) {
      iVar9 = 0;
      pbVar4 = local_34 + 4;
      puVar18 = puVar5;
      do {
        local_34 = pbVar4;
        iVar9 = iVar9 + 1;
        *puVar18 = (uint)local_34[-2] << 8 | (uint)local_34[-3] << 0x10 | (uint)local_34[-1] |
                   0xff000000;
        pbVar4 = local_34 + 3;
        puVar18 = puVar18 + 1;
      } while (iVar9 < (int)uVar16);
      iVar9 = uVar16 << 2;
      if (uVar16 == 0) {
        iVar9 = 4;
      }
      puVar5 = (uint *)((int)puVar5 + iVar9);
      if (uVar16 != 0x100) goto LAB_002ba22e;
    }
    else {
      uVar16 = 0;
      local_34 = pbVar23;
LAB_002ba22e:
      memset(puVar5,0,(0x100 - uVar16) * 4);
    }
    pbVar23 = pbVar23 + (0x300 - (int)pbVar21);
  }
  else {
    if (iVar20 != 0) {
      iVar20 = 0;
      do {
        FUN_002b9c0c(&local_34,__src,uVar7,bVar1);
        if (__n != 0) {
          puVar11 = (undefined1 *)((int)__src + -1);
          puVar8 = (undefined1 *)((int)__src + uVar16 * 2 + -1);
          puVar14 = __dest;
          puVar24 = (undefined1 *)((int)__src + uVar16);
          do {
            puVar11 = puVar11 + 1;
            *puVar14 = *puVar11;
            puVar14[1] = *puVar24;
            puVar8 = puVar8 + 1;
            puVar14[2] = *puVar8;
            puVar14 = puVar14 + 3;
            puVar24 = puVar24 + 1;
          } while (puVar11 != (undefined1 *)(iVar17 + (int)__src));
        }
        bVar27 = iVar20 != iVar9;
        __dest = __dest + iVar13;
        iVar20 = iVar20 + 1;
      } while (bVar27);
    }
LAB_002b9f86:
    pbVar23 = local_34 + -(int)local_2c;
    if (iVar10 == 1) {
      *(undefined4 *)param_2[1] = 0xff000000;
      *(undefined4 *)(param_2[1] + 4) = 0xffffffff;
    }
    else if (bVar2 < 8) {
      puVar5 = (uint *)param_2[1];
      if ((int)local_30 - (int)local_2c < 0x11) {
        local_34 = local_2c + ((int)local_30 - (int)local_2c);
      }
      else {
        local_34 = local_2c + 0x10;
      }
      uVar7 = (int)local_30 - (int)local_34;
      if (uVar7 < 0x30) {
        uVar16 = uVar7 / 3;
        if (2 < uVar7) goto LAB_002ba1c4;
        uVar16 = 0;
      }
      else {
        uVar16 = 0x10;
LAB_002ba1c4:
        iVar9 = 0;
        puVar18 = puVar5;
        pbVar21 = local_34;
        do {
          local_34 = pbVar21 + 3;
          iVar9 = iVar9 + 1;
          *puVar18 = (uint)pbVar21[1] << 8 | (uint)*pbVar21 << 0x10 | (uint)pbVar21[2] | 0xff000000;
          puVar18 = puVar18 + 1;
          pbVar21 = local_34;
        } while (iVar9 < (int)uVar16);
        iVar9 = uVar16 << 2;
        if (uVar16 == 0) {
          iVar9 = 4;
        }
        puVar5 = (uint *)((int)puVar5 + iVar9);
      }
      memset(puVar5,0,(0x100 - uVar16) * 4);
    }
  }
  *param_3 = 1;
LAB_002b9fa4:
  av_free(__src);
  return pbVar23;
}
