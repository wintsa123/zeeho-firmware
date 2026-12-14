// 功能：实现 dfb_convert_to_rgb16：转换、编码或序列化数据；调用 UnsignedSaturate、UnsignedDoesSaturate、direct_messages_once，使用字符串 "dfb_convert_to_rgb16"，并访问全局量 LAB_00078a68，根据条件分支处理。
// 名称：dfb_convert_to_rgb16
// 地址：0x78428
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_convert_to_rgb16
               (int param_1,uint *param_2,int param_3,int param_4,ushort *param_5,int param_6,
               int param_7,uint *param_8)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  byte *pbVar13;
  ushort *puVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  byte *pbVar20;
  byte *pbVar21;
  ushort *puVar22;
  int iVar23;
  int iVar24;
  byte *pbVar25;
  byte *local_3c;
  uint *local_38;
  int local_34;

  param_6 = param_6 / 2;
  if (param_1 == 0x318820) {
    if (param_8 == (uint *)0x0) {
      return;
    }
    puVar7 = param_5 + param_7;
    do {
      puVar15 = param_2;
      puVar14 = param_5;
      if (0 < param_7) {
        do {
          puVar22 = puVar14 + 1;
          *puVar14 = (ushort)*puVar15;
          puVar15 = (uint *)((int)puVar15 + 3);
          puVar14 = puVar22;
        } while (puVar7 != puVar22);
      }
      param_8 = (uint *)((int)param_8 + -1);
      param_2 = (uint *)((int)param_2 + param_3);
      param_5 = param_5 + param_6;
      puVar7 = puVar7 + param_6;
    } while (param_8 != (uint *)0x0);
    return;
  }
  if (param_1 < 0x318821) {
    if (param_1 == 0x211780) {
LAB_00078a68:
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar15 = (uint *)((int)param_2 + param_7 * 2);
      do {
        param_8 = (uint *)((int)param_8 + -1);
        if (0 < param_7) {
          puVar7 = param_5 + -1;
          puVar8 = param_2;
          do {
            puVar11 = (uint *)((int)puVar8 + 2);
            uVar2 = (ushort)*puVar8;
            puVar7 = puVar7 + 1;
            *puVar7 = (ushort)((uVar2 & 0x7fffffe0) << 1) | (ushort)((int)(uint)uVar2 >> 4) & 0x20 |
                      uVar2 & 0x1f;
            puVar8 = puVar11;
          } while (puVar15 != puVar11);
        }
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + param_6;
        puVar15 = (uint *)((int)puVar15 + param_3);
      } while (param_8 != (uint *)0x0);
      return;
    }
    if (param_1 < 0x211781) {
      if (param_1 == 0x200801) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        do {
          param_8 = (uint *)((int)param_8 + -1);
          (*direct_memcpy)(param_5,param_2,param_7 << 1);
          param_5 = param_5 + param_6;
          param_2 = (uint *)((int)param_2 + param_3);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 < 0x200802) {
        if (param_1 == 0x20079d) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar15 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar7 = param_5 + -1;
              puVar8 = param_2;
              do {
                puVar11 = (uint *)((int)puVar8 + 2);
                uVar2 = (ushort)*puVar8;
                puVar7 = puVar7 + 1;
                *puVar7 = (ushort)((uVar2 & 0x7fff) >> 10) | (ushort)((uVar2 & 0x3e0) << 1) |
                          uVar2 << 0xb;
                puVar8 = puVar11;
              } while (puVar15 != puVar11);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar15 = (uint *)((int)puVar15 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 < 0x20079e) {
          if (param_1 == 0x20061b) goto LAB_000787b4;
          if (param_1 == 0x20079c) goto LAB_00078a68;
        }
      }
      else if (param_1 == 0x200808) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        param_5 = param_5 + 1;
        do {
          local_38 = (uint *)((int)param_8 + -1);
          if (0 < param_7) {
            iVar24 = 0;
            do {
              uVar12 = param_2[iVar24 >> 1];
              iVar10 = (uVar12 & 0xff) - 0x80;
              iVar17 = ((uVar12 & 0xffffff) >> 0x10) - 0x80;
              iVar9 = iVar10 * -100;
              iVar18 = ((uVar12 >> 0x18) - 0x10) * 0x12a;
              iVar23 = iVar17 * -0xd0;
              iVar16 = (((uVar12 & 0xffff) >> 8) - 0x10) * 0x12a;
              iVar17 = iVar17 * 0x199;
              iVar10 = iVar10 * 0x204;
              iVar6 = iVar9 + iVar18 + iVar23 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar6,8);
              UnsignedDoesSaturate(iVar6,8);
              iVar6 = iVar9 + iVar16 + iVar23 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar6,8);
              UnsignedDoesSaturate(iVar6,8);
              iVar6 = iVar17 + iVar18 + 0x80 >> 8;
              uVar4 = UnsignedSaturate(iVar6,8);
              UnsignedDoesSaturate(iVar6,8);
              iVar6 = iVar17 + iVar16 + 0x80 >> 8;
              uVar5 = UnsignedSaturate(iVar6,8);
              UnsignedDoesSaturate(iVar6,8);
              iVar6 = iVar16 + iVar10 + 0x80 >> 8;
              iVar9 = UnsignedSaturate(iVar6,8);
              UnsignedDoesSaturate(iVar6,8);
              iVar6 = iVar10 + iVar18 + 0x80 >> 8;
              iVar10 = UnsignedSaturate(iVar6,8);
              UnsignedDoesSaturate(iVar6,8);
              param_5[iVar24 + -1] =
                   (ushort)((uVar3 & 0xfc) << 3) |
                   (ushort)((uVar5 & 0xf8) << 8) | (ushort)(iVar9 >> 3);
              param_5[iVar24] =
                   (ushort)((uVar4 & 0xf8) << 8) | (ushort)((uVar12 & 0xfc) << 3) |
                   (ushort)(iVar10 >> 3);
              iVar24 = iVar24 + 2;
            } while (iVar24 < param_7);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          param_8 = local_38;
        } while (local_38 != (uint *)0x0);
        return;
      }
    }
    else {
      if (param_1 == 0x214613) {
        iVar24 = (int)param_8 + -1;
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar15 = (uint *)((int)param_2 + param_7 * 2);
        do {
          if (0 < param_7) {
            puVar7 = param_5 + -1;
            puVar8 = param_2;
            do {
              puVar11 = (uint *)((int)puVar8 + 2);
              uVar12 = (uint)(ushort)*puVar8;
              uVar2 = (ushort)*puVar8 >> 0xc;
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)((((int)uVar12 >> 8 & 0xfU) << 4 | (int)uVar12 >> 8 & 0xcU) << 3) |
                        (uVar2 & 0xf8 | uVar2 << 4) << 8 |
                        (ushort)((uVar12 & 0xf0 | (uVar12 & 0xff) >> 4) >> 3);
              puVar8 = puVar11;
            } while (puVar15 != puVar11);
          }
          iVar24 = iVar24 + -1;
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar15 = (uint *)((int)puVar15 + param_3);
        } while (iVar24 != -1);
        return;
      }
      if (param_1 < 0x214614) {
        if (param_1 == 0x21179e) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar15 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar7 = param_5 + -1;
              puVar8 = param_2;
              do {
                puVar11 = (uint *)((int)puVar8 + 2);
                uVar2 = (ushort)*puVar8;
                puVar7 = puVar7 + 1;
                *puVar7 = (ushort)((int)(uint)uVar2 >> 5) & 0x20 | (ushort)((uVar2 & 0x3f) >> 1) |
                          uVar2 & 0xffc0;
                puVar8 = puVar11;
              } while (puVar15 != puVar11);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar15 = (uint *)((int)puVar15 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x214612) {
LAB_000787b4:
          iVar24 = (int)param_8 + -1;
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar15 = (uint *)((int)param_2 + param_7 * 2);
          do {
            if (0 < param_7) {
              puVar7 = param_5 + -1;
              puVar8 = param_2;
              do {
                puVar11 = (uint *)((int)puVar8 + 2);
                uVar12 = (uint)(ushort)*puVar8;
                puVar7 = puVar7 + 1;
                *puVar7 = (ushort)((uVar12 & 0xf0 | (uVar12 & 0xff) >> 4 & 0xfc) << 3) |
                          (ushort)(((uVar12 & 0xf) << 4 | uVar12 & 0xf) >> 3) |
                          (ushort)((((int)uVar12 >> 8 & 0xfU) << 4 | (int)uVar12 >> 8 & 8U) << 8);
                puVar8 = puVar11;
              } while (puVar15 != puVar11);
            }
            iVar24 = iVar24 + -1;
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar15 = (uint *)((int)puVar15 + param_3);
          } while (iVar24 != -1);
          return;
        }
      }
      else if (param_1 == 0x300c22) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar7 = param_5 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          puVar15 = param_2;
          puVar14 = param_5;
          if (0 < param_7) {
            do {
              iVar17 = *(byte *)((int)puVar15 + 2) - 0x80;
              iVar9 = (*(byte *)((int)puVar15 + 1) - 0x10) * 0x12a;
              iVar10 = (byte)*puVar15 - 0x80;
              iVar24 = iVar10 * 0x199 + iVar9 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar17 * 0x204 + iVar9 + 0x80 >> 8;
              iVar6 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar10 * -0xd0 + iVar17 * -100 + iVar9 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              puVar22 = puVar14 + 1;
              *puVar14 = (ushort)((uVar12 & 0xf8) << 8) | (ushort)(iVar6 >> 3) |
                         (ushort)((uVar3 & 0xfc) << 3);
              puVar15 = (uint *)((int)puVar15 + 3);
              puVar14 = puVar22;
            } while (puVar7 != puVar22);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          puVar7 = puVar7 + param_6;
          param_5 = param_5 + param_6;
          param_8 = (uint *)local_3c;
        } while (local_3c != (byte *)0x0);
        return;
      }
    }
  }
  else {
    if (param_1 == 0x418c25) {
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar15 = param_2 + param_7;
      do {
        param_8 = (uint *)((int)param_8 + -1);
        if (0 < param_7) {
          puVar7 = param_5 + -1;
          puVar8 = param_2;
          do {
            puVar11 = puVar8 + 1;
            uVar12 = *puVar8;
            puVar7 = puVar7 + 1;
            *puVar7 = (ushort)((uVar12 & 0xf8) << 8) | ((ushort)(uVar12 >> 0x10) & 0xff) >> 3 |
                      (ushort)(uVar12 >> 5) & 0x7e0;
            puVar8 = puVar11;
          } while (puVar15 != puVar11);
        }
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + param_6;
        puVar15 = (uint *)((int)puVar15 + param_3);
      } while (param_8 != (uint *)0x0);
      return;
    }
    if (param_1 < 0x418c26) {
      if (param_1 == 0x418c15) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar15 = param_2 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          if (0 < param_7) {
            puVar7 = param_5 + -1;
            puVar8 = param_2;
            do {
              puVar11 = puVar8 + 1;
              uVar12 = *puVar8;
              iVar6 = ((uVar12 & 0xffff) >> 8) - 0x80;
              iVar24 = (((uVar12 & 0xffffff) >> 0x10) - 0x10) * 0x12a;
              iVar10 = (uVar12 & 0xff) - 0x80;
              iVar9 = iVar6 * -100 + iVar24;
              iVar24 = iVar10 * 0x199 + iVar24 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar10 * -0xd0 + iVar9 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar6 * 0x268 + iVar9 + 0x80 >> 8;
              iVar6 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)((uVar3 & 0xfc) << 3) |
                        (ushort)((uVar12 & 0xf8) << 8) | (ushort)(iVar6 >> 3);
              puVar8 = puVar11;
            } while (puVar15 != puVar11);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar15 = (uint *)((int)puVar15 + param_3);
          param_8 = (uint *)local_3c;
        } while (local_3c != (byte *)0x0);
        return;
      }
      if (param_1 < 0x418c16) {
        if (param_1 == 0x417c26) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar15 = param_2 + param_7;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar7 = param_5 + -1;
              puVar8 = param_2;
              do {
                puVar11 = puVar8 + 1;
                uVar12 = *puVar8;
                puVar7 = puVar7 + 1;
                *puVar7 = (ushort)(uVar12 >> 0x10) & 0xf800 | (ushort)(uVar12 >> 0xd) & 0x7e0 |
                          (ushort)((uVar12 & 0xffff) >> 0xb);
                puVar8 = puVar11;
              } while (puVar15 != puVar11);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar15 = (uint *)((int)puVar15 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if ((param_1 == 0x418c04) || (param_1 == 0x400c03)) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar15 = param_2 + param_7;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar7 = param_5 + -1;
              puVar8 = param_2;
              do {
                puVar11 = puVar8 + 1;
                uVar12 = *puVar8;
                puVar7 = puVar7 + 1;
                *puVar7 = (ushort)(uVar12 >> 8) & 0xf800 | (ushort)(uVar12 >> 5) & 0x7e0 |
                          (ushort)((uVar12 & 0xff) >> 3);
                puVar8 = puVar11;
              } while (puVar15 != puVar11);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar15 = (uint *)((int)puVar15 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
      else if (param_1 == 0x418c21) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar15 = param_2 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          if (0 < param_7) {
            puVar7 = param_5 + -1;
            puVar8 = param_2;
            do {
              puVar11 = puVar8 + 1;
              uVar12 = *puVar8;
              iVar6 = (uVar12 & 0xff) - 0x80;
              iVar10 = ((uVar12 & 0xffffff) >> 0x10) - 0x80;
              iVar24 = (((uVar12 & 0xffff) >> 8) - 0x10) * 0x12a;
              iVar9 = iVar6 * -100 + iVar24;
              iVar24 = iVar10 * 0x199 + iVar24 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar10 * -0xd0 + iVar9 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar6 * 0x268 + iVar9 + 0x80 >> 8;
              iVar6 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)((uVar3 & 0xfc) << 3) |
                        (ushort)((uVar12 & 0xf8) << 8) | (ushort)(iVar6 >> 3);
              puVar8 = puVar11;
            } while (puVar15 != puVar11);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar15 = (uint *)((int)puVar15 + param_3);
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
        pbVar25 = (byte *)((int)param_2 + param_7);
        do {
          if (0 < param_7) {
            puVar7 = param_5 + -1;
            pbVar20 = pbVar25 + -param_7;
            pbVar13 = local_3c;
            puVar15 = local_38;
            do {
              pbVar21 = pbVar20 + 1;
              bVar1 = *pbVar13;
              iVar10 = (*pbVar20 - 0x10) * 0x12a;
              iVar9 = (byte)*puVar15 - 0x80;
              pbVar13 = pbVar13 + ((uint)(pbVar21 + local_34 + -1) & 1);
              puVar15 = (uint *)((int)puVar15 + ((uint)(pbVar21 + local_34 + -1) & 1));
              iVar24 = (int)((bVar1 - 0x80) * 0x204 + iVar10 + 0x80) >> 8;
              iVar6 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar9 * 0x199 + iVar10 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = (int)(iVar9 * -0xd0 + (bVar1 - 0x80) * -100 + iVar10 + 0x80) >> 8;
              uVar3 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)((uVar12 & 0xf8) << 8) | (ushort)(iVar6 >> 3) |
                        (ushort)((uVar3 & 0xfc) << 3);
              pbVar20 = pbVar21;
            } while (pbVar21 != pbVar25);
          }
          local_3c = local_3c + param_3 / 2;
          local_38 = (uint *)((int)local_38 + param_3 / 2);
          param_5 = param_5 + param_6;
          local_34 = local_34 - param_3;
          pbVar25 = pbVar25 + param_3;
          param_8 = (uint *)((int)param_8 + -1);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 == 0x20100c1f) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar15 = (uint *)((int)param_2 + param_7);
        do {
          if (0 < param_7) {
            puVar7 = param_5 + -1;
            puVar8 = param_2;
            puVar11 = (uint *)(param_3 * param_4 + (int)param_2);
            puVar14 = (ushort *)(param_3 * param_4 * 2 + (int)param_2);
            do {
              puVar19 = (uint *)((int)puVar8 + 1);
              iVar17 = (byte)*puVar11 - 0x80;
              iVar9 = ((byte)*puVar8 - 0x10) * 0x12a;
              iVar10 = (byte)*puVar14 - 0x80;
              iVar24 = iVar10 * 0x199 + iVar9 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar17 * 0x204 + iVar9 + 0x80 >> 8;
              iVar6 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar10 * -0xd0 + iVar17 * -100 + iVar9 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)((uVar12 & 0xf8) << 8) | (ushort)(iVar6 >> 3) |
                        (ushort)((uVar3 & 0xfc) << 3);
              puVar8 = puVar19;
              puVar11 = (uint *)((int)puVar11 + 1);
              puVar14 = (ushort *)((int)puVar14 + 1);
            } while (puVar19 != puVar15);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          puVar15 = (uint *)((int)puVar15 + param_3);
          param_8 = (uint *)((int)param_8 + -1);
          param_5 = param_5 + param_6;
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 == 0x10100810) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        pbVar25 = (byte *)(param_7 + -1 + (int)param_2);
        local_3c = (byte *)-(int)param_2;
        do {
          local_38 = (uint *)((int)param_8 + -1);
          if (0 < param_7) {
            pbVar20 = (byte *)((int)param_2 + -1);
            puVar7 = param_5 + -1;
            do {
              pbVar13 = pbVar20 + (int)local_3c + 1;
              pbVar20 = pbVar20 + 1;
              uVar2 = *(ushort *)((int)param_2 + param_3 * param_4 + ((uint)pbVar13 & 0xfffffffe));
              iVar9 = (*pbVar20 - 0x10) * 0x12a;
              iVar17 = (byte)uVar2 - 0x80;
              iVar10 = (uVar2 >> 8) - 0x80;
              iVar24 = iVar10 * 0x199 + iVar9 + 0x80 >> 8;
              uVar12 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar17 * 0x204 + iVar9 + 0x80 >> 8;
              iVar6 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              iVar24 = iVar10 * -0xd0 + iVar17 * -100 + iVar9 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar24,8);
              UnsignedDoesSaturate(iVar24,8);
              puVar7 = puVar7 + 1;
              *puVar7 = (ushort)((uVar12 & 0xf8) << 8) | (ushort)(iVar6 >> 3) |
                        (ushort)((uVar3 & 0xfc) << 3);
            } while (pbVar25 != pbVar20);
          }
          param_5 = param_5 + param_6;
          param_2 = (uint *)((int)param_2 + param_3);
          pbVar25 = pbVar25 + param_3;
          local_3c = (byte *)((int)local_3c - param_3);
          param_8 = local_38;
        } while (local_38 != (uint *)0x0);
        return;
      }
    }
  }
  if (((*direct_config & 0x20) == 0) && (DAT_000c0b45 != '\0')) {
    direct_messages_once("dfb_convert_to_rgb16","convert.c",0x2b4,"unsupported format");
    DAT_000c0b45 = '\0';
  }
  return;
}
