// 功能：实现 dfb_convert_to_argb：转换、编码或序列化数据；调用 UnsignedSaturate、UnsignedDoesSaturate、direct_messages_once，使用字符串 "dfb_convert_to_argb"，并访问全局量 DAT_000c0b48，根据条件分支处理。
// 名称：dfb_convert_to_argb
// 地址：0x7a304
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_convert_to_argb(int param_1,uint *param_2,int param_3,int param_4,uint *param_5,
                        uint param_6,int param_7,uint *param_8)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  ushort *puVar17;
  int iVar18;
  uint *puVar19;
  byte *pbVar20;
  uint *puVar21;
  byte *local_3c;
  uint *local_38;
  int local_34;

  uVar12 = param_6 & ~((int)param_6 >> 0x20);
  if ((int)param_6 < 0) {
    uVar12 = param_6 + 3;
  }
  iVar1 = (int)uVar12 >> 2;
  if (param_1 == 0x318820) {
    if (param_8 == (uint *)0x0) {
      return;
    }
    puVar19 = param_5 + param_7;
    do {
      puVar21 = param_2;
      puVar7 = param_5;
      if (0 < param_7) {
        do {
          bVar2 = *(byte *)((int)puVar21 + 2);
          bVar4 = *(byte *)((int)puVar21 + 1);
          uVar12 = (uint)(bVar2 >> 3) | (uint)bVar4 << 5;
          puVar9 = puVar7 + 1;
          *puVar7 = (bVar2 & 0x1f) >> 2 | (bVar2 & 0x1f) << 3 | (uint)(byte)*puVar21 << 0x18 |
                    (bVar4 & 0xf8 | (uint)(bVar4 >> 5)) << 0x10 |
                    (((int)uVar12 >> 4 | uVar12 << 2) & 0xff) << 8;
          puVar21 = (uint *)((int)puVar21 + 3);
          puVar7 = puVar9;
        } while (puVar19 != puVar9);
      }
      param_8 = (uint *)((int)param_8 + -1);
      param_2 = (uint *)((int)param_2 + param_3);
      param_5 = param_5 + iVar1;
      puVar19 = puVar19 + iVar1;
    } while (param_8 != (uint *)0x0);
    return;
  }
  if (param_1 < 0x318821) {
    if (param_1 == 0x21179e) {
      iVar18 = (int)param_8 + -1;
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar19 = (uint *)((int)param_2 + param_7 * 2);
      do {
        if (0 < param_7) {
          puVar21 = param_5 + -1;
          puVar7 = param_2;
          do {
            puVar9 = (uint *)((int)puVar7 + 2);
            uVar3 = (ushort)*puVar7;
            uVar12 = (uint)uVar3;
            if ((uVar3 & 1) == 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = 0xff000000;
            }
            puVar21 = puVar21 + 1;
            *puVar21 = (uVar12 & 0x3e) << 2 | (uVar12 & 0x3f) >> 3 |
                       ((int)uVar12 >> 8 & 0xf8U | (uint)(uVar3 >> 0xd)) << 0x10 |
                       ((int)uVar12 >> 8 & 7U | (int)uVar12 >> 3 & 0xf8U) << 8 | uVar10;
            puVar7 = puVar9;
          } while (puVar19 != puVar9);
        }
        iVar18 = iVar18 + -1;
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + iVar1;
        puVar19 = (uint *)((int)puVar19 + param_3);
      } while (iVar18 != -1);
      return;
    }
    if (param_1 < 0x21179f) {
      if (param_1 == 0x20079d) {
        iVar18 = (int)param_8 + -1;
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar19 = (uint *)((int)param_2 + param_7 * 2);
        do {
          if (0 < param_7) {
            puVar21 = param_5 + -1;
            puVar7 = param_2;
            do {
              puVar9 = (uint *)((int)puVar7 + 2);
              uVar12 = (uint)(ushort)*puVar7;
              puVar21 = puVar21 + 1;
              *puVar21 = (int)uVar12 >> 7 & 0xf8U | (uVar12 & 0x7fff) >> 0xc |
                         ((uVar12 & 0x3ff) >> 7 | (int)uVar12 >> 2 & 0xf8U) << 8 |
                         ((uVar12 & 0x1f) << 3 | (int)uVar12 >> 2 & 7U) << 0x10 | 0xff000000;
              puVar7 = puVar9;
            } while (puVar19 != puVar9);
          }
          iVar18 = iVar18 + -1;
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + iVar1;
          puVar19 = (uint *)((int)puVar19 + param_3);
        } while (iVar18 != -1);
        return;
      }
      if (param_1 < 0x20079e) {
        if (param_1 == 0x20061b) {
          iVar18 = (int)param_8 + -1;
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar19 = (uint *)((int)param_2 + param_7 * 2);
          do {
            if (0 < param_7) {
              puVar21 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar12 = (uint)(ushort)*puVar7;
                puVar21 = puVar21 + 1;
                *puVar21 = uVar12 & 0xf | (uVar12 & 0xf0 | (uVar12 & 0xff) >> 4) << 8 |
                           (uVar12 & 0xf) << 4 |
                           ((uVar12 & 0xfff) >> 8 | (int)uVar12 >> 4 & 0xf0U) << 0x10 | 0xff000000;
                puVar7 = puVar9;
              } while (puVar9 != puVar19);
            }
            iVar18 = iVar18 + -1;
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar19 = (uint *)((int)puVar19 + param_3);
          } while (iVar18 != -1);
          return;
        }
        if (param_1 == 0x20079c) {
          iVar18 = (int)param_8 + -1;
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar19 = (uint *)((int)param_2 + param_7 * 2);
          do {
            if (0 < param_7) {
              puVar21 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar12 = (uint)(ushort)*puVar7;
                puVar21 = puVar21 + 1;
                *puVar21 = (uVar12 & 0x1f) << 3 | (int)uVar12 >> 2 & 7U |
                           ((uVar12 & 0x3ff) >> 7 | (int)uVar12 >> 2 & 0xf8U) << 8 |
                           ((uVar12 & 0x7fff) >> 0xc | (int)uVar12 >> 7 & 0xf8U) << 0x10 |
                           0xff000000;
                puVar7 = puVar9;
              } while (puVar19 != puVar9);
            }
            iVar18 = iVar18 + -1;
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar19 = (uint *)((int)puVar19 + param_3);
          } while (iVar18 != -1);
          return;
        }
      }
      else {
        if (param_1 == 0x200801) {
          iVar18 = (int)param_8 + -1;
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar19 = (uint *)((int)param_2 + param_7 * 2);
          do {
            if (0 < param_7) {
              puVar21 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar12 = (uint)(ushort)*puVar7;
                puVar21 = puVar21 + 1;
                *puVar21 = (uVar12 & 0x1f) << 3 | (uVar12 & 0x1f) >> 2 |
                           ((int)uVar12 >> 3 & 0xfcU | (uVar12 & 0x7ff) >> 9) << 8 |
                           ((int)uVar12 >> 8 & 0xf8U | (uint)(ushort)((ushort)*puVar7 >> 0xd)) <<
                           0x10 | 0xff000000;
                puVar7 = puVar9;
              } while (puVar19 != puVar9);
            }
            iVar18 = iVar18 + -1;
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar19 = (uint *)((int)puVar19 + param_3);
          } while (iVar18 != -1);
          return;
        }
        if (param_1 == 0x211780) {
          iVar18 = (int)param_8 + -1;
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar19 = (uint *)((int)param_2 + param_7 * 2);
          do {
            if (0 < param_7) {
              puVar21 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar12 = (uint)(ushort)*puVar7;
                if (((ushort)*puVar7 & 0x8000) == 0) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = 0xff000000;
                }
                puVar21 = puVar21 + 1;
                *puVar21 = (uVar12 & 0x1f) << 3 | (uVar12 & 0x1f) >> 2 |
                           ((int)uVar12 >> 7 & 0xf8U | (uVar12 & 0x7fff) >> 0xc) << 0x10 |
                           ((int)uVar12 >> 2 & 0xf8U | (int)uVar12 >> 7 & 7U) << 8 | uVar10;
                puVar7 = puVar9;
              } while (puVar19 != puVar9);
            }
            iVar18 = iVar18 + -1;
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar19 = (uint *)((int)puVar19 + param_3);
          } while (iVar18 != -1);
          return;
        }
      }
    }
    else {
      if (param_1 == 0x300c02) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar19 = param_5 + param_7;
        do {
          param_8 = (uint *)((int)param_8 + -1);
          puVar21 = param_5;
          puVar7 = param_2;
          if (0 < param_7) {
            do {
              puVar9 = puVar21 + 1;
              *puVar21 = (uint)*(byte *)((int)puVar7 + 1) << 8 |
                         (uint)*(byte *)((int)puVar7 + 2) << 0x10 | (uint)(byte)*puVar7 | 0xff000000
              ;
              puVar21 = puVar9;
              puVar7 = (uint *)((int)puVar7 + 3);
            } while (puVar19 != puVar9);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + iVar1;
          puVar19 = puVar19 + iVar1;
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 < 0x300c03) {
        if (param_1 == 0x214612) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar19 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar21 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar12 = (uint)(ushort)*puVar7;
                puVar21 = puVar21 + 1;
                *puVar21 = (uVar12 & 0xf000) << 0x10 | (uVar12 & 0xff00) << 0xc | uVar12 & 0xf |
                           (uVar12 & 0xff0) << 8 | (uVar12 & 0xff) << 4;
                puVar7 = puVar9;
              } while (puVar19 != puVar9);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar19 = (uint *)((int)puVar19 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x214613) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar19 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar21 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = (uint *)((int)puVar7 + 2);
                uVar12 = (uint)(ushort)*puVar7;
                puVar21 = puVar21 + 1;
                *puVar21 = uVar12 & 0xff0 | uVar12 << 0x1c | (uVar12 & 0xf) << 0x18 |
                           (uVar12 & 0xf000) << 8 | (uVar12 & 0xff00) << 4 | (uVar12 & 0xff) >> 4;
                puVar7 = puVar9;
              } while (puVar19 != puVar9);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar19 = (uint *)((int)puVar19 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
      else if (param_1 == 0x300c22) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar19 = param_5 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          puVar21 = param_2;
          puVar7 = param_5;
          if (0 < param_7) {
            do {
              iVar11 = (byte)*puVar21 - 0x80;
              iVar8 = (*(byte *)((int)puVar21 + 1) - 0x10) * 0x12a;
              iVar13 = *(byte *)((int)puVar21 + 2) - 0x80;
              iVar18 = iVar11 * 0x204 + iVar8 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar13 * 0x199 + iVar8 + 0x80 >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar13 * -0xd0 + iVar11 * -100 + iVar8 + 0x80 >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar9 = puVar7 + 1;
              *puVar7 = uVar12 | iVar8 << 8 | iVar5 << 0x10 | 0xff000000;
              puVar21 = (uint *)((int)puVar21 + 3);
              puVar7 = puVar9;
            } while (puVar19 != puVar9);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + iVar1;
          puVar19 = puVar19 + iVar1;
          param_8 = (uint *)local_3c;
        } while (local_3c != (byte *)0x0);
        return;
      }
    }
  }
  else {
    if (param_1 == 0x418c21) {
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar19 = param_2 + param_7;
      do {
        local_3c = (byte *)((int)param_8 + -1);
        if (0 < param_7) {
          puVar21 = param_5 + -1;
          puVar7 = param_2;
          do {
            puVar9 = puVar7 + 1;
            uVar10 = *puVar7;
            iVar11 = (uVar10 & 0xff) - 0x80;
            iVar18 = (((uVar10 & 0xffff) >> 8) - 0x10) * 0x12a;
            iVar8 = ((uVar10 & 0xffffff) >> 0x10) - 0x80;
            iVar13 = iVar11 * -100 + iVar18;
            iVar18 = iVar8 * 0x199 + iVar18 + 0x80 >> 8;
            iVar5 = UnsignedSaturate(iVar18,8);
            UnsignedDoesSaturate(iVar18,8);
            iVar18 = iVar11 * 0x268 + iVar13 + 0x80 >> 8;
            uVar12 = UnsignedSaturate(iVar18,8);
            UnsignedDoesSaturate(iVar18,8);
            iVar18 = iVar8 * -0xd0 + iVar13 + 0x80 >> 8;
            iVar8 = UnsignedSaturate(iVar18,8);
            UnsignedDoesSaturate(iVar18,8);
            puVar21 = puVar21 + 1;
            *puVar21 = uVar12 | uVar10 & 0xff000000 | iVar5 << 0x10 | iVar8 << 8;
            puVar7 = puVar9;
          } while (puVar19 != puVar9);
        }
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + iVar1;
        puVar19 = (uint *)((int)puVar19 + param_3);
        param_8 = (uint *)local_3c;
      } while (local_3c != (byte *)0x0);
      return;
    }
    if (param_1 < 0x418c22) {
      if (param_1 == 0x418c04) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        do {
          param_8 = (uint *)((int)param_8 + -1);
          (*direct_memcpy)(param_5,param_2,param_7 << 2);
          param_5 = param_5 + iVar1;
          param_2 = (uint *)((int)param_2 + param_3);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 < 0x418c05) {
        if (param_1 == 0x400c03) {
          iVar18 = (int)param_8 + -1;
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar19 = param_2 + param_7;
          do {
            if (0 < param_7) {
              puVar21 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = puVar7 + 1;
                puVar21 = puVar21 + 1;
                *puVar21 = *puVar7 | 0xff000000;
                puVar7 = puVar9;
              } while (puVar19 != puVar9);
            }
            iVar18 = iVar18 + -1;
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar19 = (uint *)((int)puVar19 + param_3);
          } while (iVar18 != -1);
          return;
        }
        if (param_1 == 0x417c26) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar19 = param_2 + param_7;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar21 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = puVar7 + 1;
                uVar12 = *puVar7;
                puVar21 = puVar21 + 1;
                *puVar21 = uVar12 >> 8 | ((uVar12 & 0xff) >> 7 | uVar12 & 0xfe) << 0x18;
                puVar7 = puVar9;
              } while (puVar19 != puVar9);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar19 = (uint *)((int)puVar19 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
      else if (param_1 == 0x418c15) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar19 = param_2 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          if (0 < param_7) {
            puVar21 = param_5 + -1;
            puVar7 = param_2;
            do {
              puVar9 = puVar7 + 1;
              uVar10 = *puVar7;
              iVar11 = ((uVar10 & 0xffff) >> 8) - 0x80;
              iVar18 = (((uVar10 & 0xffffff) >> 0x10) - 0x10) * 0x12a;
              iVar8 = (uVar10 & 0xff) - 0x80;
              iVar13 = iVar11 * -100 + iVar18;
              iVar18 = iVar8 * 0x199 + iVar18 + 0x80 >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar11 * 0x268 + iVar13 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * -0xd0 + iVar13 + 0x80 >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar21 = puVar21 + 1;
              *puVar21 = uVar12 | uVar10 & 0xff000000 | iVar5 << 0x10 | iVar8 << 8;
              puVar7 = puVar9;
            } while (puVar19 != puVar9);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + iVar1;
          puVar19 = (uint *)((int)puVar19 + param_3);
          param_8 = (uint *)local_3c;
        } while (local_3c != (byte *)0x0);
        return;
      }
    }
    else {
      if (param_1 == 0x10100824) {
        local_38 = (uint *)((int)param_2 + param_3 * param_4);
        local_3c = (byte *)((int)local_38 + (param_3 * param_4) / 2);
        if (param_8 == (uint *)0x0) {
          return;
        }
        local_34 = -(int)param_2;
        pbVar20 = (byte *)((int)param_2 + param_7);
        do {
          if (0 < param_7) {
            puVar19 = param_5 + -1;
            pbVar15 = pbVar20 + -param_7;
            pbVar6 = local_3c;
            puVar21 = local_38;
            do {
              pbVar16 = pbVar15 + 1;
              bVar2 = *pbVar6;
              iVar11 = (*pbVar15 - 0x10) * 0x12a;
              iVar8 = (byte)*puVar21 - 0x80;
              pbVar6 = pbVar6 + ((uint)(pbVar16 + local_34 + -1) & 1);
              puVar21 = (uint *)((int)puVar21 + ((uint)(pbVar16 + local_34 + -1) & 1));
              iVar18 = (int)((bVar2 - 0x80) * 0x204 + iVar11 + 0x80) >> 8;
              uVar12 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = (int)(iVar8 * -0xd0 + (bVar2 - 0x80) * -100 + iVar11 + 0x80) >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * 0x199 + iVar11 + 0x80 >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar19 = puVar19 + 1;
              *puVar19 = uVar12 | iVar5 << 8 | iVar8 << 0x10 | 0xff000000;
              pbVar15 = pbVar16;
            } while (pbVar16 != pbVar20);
          }
          local_3c = local_3c + param_3 / 2;
          local_38 = (uint *)((int)local_38 + param_3 / 2);
          param_5 = param_5 + iVar1;
          local_34 = local_34 - param_3;
          pbVar20 = pbVar20 + param_3;
          param_8 = (uint *)((int)param_8 + -1);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 < 0x10100825) {
        if (param_1 == 0x418c25) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar19 = param_2 + param_7;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar21 = param_5 + -1;
              puVar7 = param_2;
              do {
                puVar9 = puVar7 + 1;
                uVar12 = *puVar7;
                puVar21 = puVar21 + 1;
                *puVar21 = (uVar12 & 0xff) << 0x10 | (uVar12 & 0xffffff) >> 0x10 |
                           uVar12 & 0xff00ff00;
                puVar7 = puVar9;
              } while (puVar19 != puVar9);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + iVar1;
            puVar19 = (uint *)((int)puVar19 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x10100810) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          pbVar20 = (byte *)(param_7 + -1 + (int)param_2);
          local_3c = (byte *)-(int)param_2;
          do {
            local_38 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              pbVar15 = (byte *)((int)param_2 + -1);
              puVar19 = param_5 + -1;
              do {
                pbVar6 = pbVar15 + (int)local_3c + 1;
                pbVar15 = pbVar15 + 1;
                uVar3 = *(ushort *)((int)param_2 + param_3 * param_4 + ((uint)pbVar6 & 0xfffffffe));
                iVar11 = (*pbVar15 - 0x10) * 0x12a;
                iVar13 = (byte)uVar3 - 0x80;
                iVar8 = (uVar3 >> 8) - 0x80;
                iVar18 = iVar13 * 0x204 + iVar11 + 0x80 >> 8;
                uVar12 = UnsignedSaturate(iVar18,8);
                UnsignedDoesSaturate(iVar18,8);
                iVar18 = iVar8 * 0x199 + iVar11 + 0x80 >> 8;
                iVar5 = UnsignedSaturate(iVar18,8);
                UnsignedDoesSaturate(iVar18,8);
                iVar18 = iVar8 * -0xd0 + iVar13 * -100 + iVar11 + 0x80 >> 8;
                iVar8 = UnsignedSaturate(iVar18,8);
                UnsignedDoesSaturate(iVar18,8);
                puVar19 = puVar19 + 1;
                *puVar19 = uVar12 | iVar8 << 8 | iVar5 << 0x10 | 0xff000000;
              } while (pbVar20 != pbVar15);
            }
            param_5 = param_5 + iVar1;
            param_2 = (uint *)((int)param_2 + param_3);
            pbVar20 = pbVar20 + param_3;
            local_3c = (byte *)((int)local_3c - param_3);
            param_8 = local_38;
          } while (local_38 != (uint *)0x0);
          return;
        }
      }
      else if (param_1 == 0x20100c1f) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar19 = (uint *)((int)param_2 + param_7);
        do {
          if (0 < param_7) {
            puVar21 = param_5 + -1;
            puVar7 = param_2;
            puVar9 = (uint *)(param_3 * param_4 + (int)param_2);
            puVar17 = (ushort *)(param_3 * param_4 * 2 + (int)param_2);
            do {
              puVar14 = (uint *)((int)puVar7 + 1);
              iVar13 = (byte)*puVar9 - 0x80;
              iVar11 = ((byte)*puVar7 - 0x10) * 0x12a;
              iVar8 = (byte)*puVar17 - 0x80;
              iVar18 = iVar13 * 0x204 + iVar11 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * 0x199 + iVar11 + 0x80 >> 8;
              iVar5 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              iVar18 = iVar8 * -0xd0 + iVar13 * -100 + iVar11 + 0x80 >> 8;
              iVar8 = UnsignedSaturate(iVar18,8);
              UnsignedDoesSaturate(iVar18,8);
              puVar21 = puVar21 + 1;
              *puVar21 = uVar12 | iVar8 << 8 | iVar5 << 0x10 | 0xff000000;
              puVar7 = puVar14;
              puVar9 = (uint *)((int)puVar9 + 1);
              puVar17 = (ushort *)((int)puVar17 + 1);
            } while (puVar14 != puVar19);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          puVar19 = (uint *)((int)puVar19 + param_3);
          param_5 = param_5 + iVar1;
          param_8 = (uint *)((int)param_8 + -1);
        } while (param_8 != (uint *)0x0);
        return;
      }
    }
  }
  if (((*direct_config & 0x20) == 0) && (DAT_000c0b48 != '\0')) {
    direct_messages_once("dfb_convert_to_argb","convert.c",0x657,"unsupported format");
    DAT_000c0b48 = '\0';
  }
  return;
}
