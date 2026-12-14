// 功能：实现 dfb_convert_to_rgb555：转换、编码或序列化数据；调用 UnsignedSaturate、UnsignedDoesSaturate、direct_messages_once，使用字符串 "dfb_convert_to_rgb555"，并访问全局量 LAB_000794ae，根据条件分支处理。
// 名称：dfb_convert_to_rgb555
// 地址：0x78f48
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_convert_to_rgb555
               (int param_1,uint *param_2,int param_3,int param_4,ushort *param_5,int param_6,
               int param_7,uint *param_8)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  byte *pbVar13;
  uint *puVar14;
  uint *puVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  byte *local_3c;
  uint *local_38;
  int local_34;

  param_6 = param_6 / 2;
  if (param_1 == 0x400c03) {
LAB_000794ae:
    if (param_8 == (uint *)0x0) {
      return;
    }
    puVar14 = param_2 + param_7;
    do {
      param_8 = (uint *)((int)param_8 + -1);
      if (0 < param_7) {
        puVar6 = param_5 + -1;
        puVar8 = param_2;
        do {
          puVar12 = puVar8 + 1;
          uVar19 = *puVar8;
          puVar6 = puVar6 + 1;
          *puVar6 = (ushort)(uVar19 >> 9) & 0x7c00 | (ushort)(uVar19 >> 6) & 0x3e0 |
                    (ushort)((uVar19 & 0xff) >> 3);
          puVar8 = puVar12;
        } while (puVar14 != puVar12);
      }
      param_2 = (uint *)((int)param_2 + param_3);
      param_5 = param_5 + param_6;
      puVar14 = (uint *)((int)puVar14 + param_3);
    } while (param_8 != (uint *)0x0);
    return;
  }
  if (param_1 < 0x400c04) {
    if (param_1 == 0x21179e) {
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar14 = (uint *)((int)param_2 + param_7 * 2);
      do {
        param_8 = (uint *)((int)param_8 + -1);
        if (0 < param_7) {
          puVar6 = param_5 + -1;
          puVar8 = param_2;
          do {
            puVar12 = (uint *)((int)puVar8 + 2);
            puVar6 = puVar6 + 1;
            *puVar6 = (ushort)*puVar8 >> 1;
            puVar8 = puVar12;
          } while (puVar14 != puVar12);
        }
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + param_6;
        puVar14 = (uint *)((int)puVar14 + param_3);
      } while (param_8 != (uint *)0x0);
      return;
    }
    if (param_1 < 0x21179f) {
      if (param_1 == 0x20079d) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar14 = (uint *)((int)param_2 + param_7 * 2);
        do {
          param_8 = (uint *)((int)param_8 + -1);
          if (0 < param_7) {
            puVar6 = param_5 + -1;
            puVar8 = param_2;
            do {
              puVar12 = (uint *)((int)puVar8 + 2);
              uVar2 = (ushort)*puVar8;
              puVar6 = puVar6 + 1;
              *puVar6 = (ushort)((uVar2 & 0x7fff) >> 10) | (ushort)((uVar2 & 0x1f) << 10) |
                        uVar2 & 0x3e0;
              puVar8 = puVar12;
            } while (puVar14 != puVar12);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar14 = (uint *)((int)puVar14 + param_3);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 < 0x20079e) {
        if (param_1 == 0x20061b) goto LAB_00079848;
        if (param_1 == 0x20079c) goto LAB_000791fc;
      }
      else {
        if (param_1 == 0x200801) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar14 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar6 = param_5 + -1;
              puVar8 = param_2;
              do {
                puVar12 = (uint *)((int)puVar8 + 2);
                puVar6 = puVar6 + 1;
                *puVar6 = (ushort)*puVar8 >> 1 & 0x7fe0 | (ushort)*puVar8 & 0x1f;
                puVar8 = puVar12;
              } while (puVar14 != puVar12);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar14 = (uint *)((int)puVar14 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x211780) {
LAB_000791fc:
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
      }
    }
    else {
      if (param_1 == 0x300c22) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar6 = param_5 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          puVar14 = param_2;
          puVar4 = param_5;
          if (0 < param_7) {
            do {
              iVar17 = (byte)*puVar14 - 0x80;
              iVar11 = (*(byte *)((int)puVar14 + 1) - 0x10) * 0x12a;
              iVar10 = *(byte *)((int)puVar14 + 2) - 0x80;
              iVar7 = iVar10 * 0x199 + iVar11 + 0x80 >> 8;
              uVar19 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar17 * 0x204 + iVar11 + 0x80 >> 8;
              iVar9 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar10 * -0xd0 + iVar17 * -100 + iVar11 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              puVar5 = puVar4 + 1;
              *puVar4 = (ushort)((uVar19 & 0xf8) << 7) | (ushort)(iVar9 >> 3) |
                        (ushort)((uVar3 & 0xf8) << 2);
              puVar14 = (uint *)((int)puVar14 + 3);
              puVar4 = puVar5;
            } while (puVar6 != puVar5);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar6 = puVar6 + param_6;
          param_8 = (uint *)local_3c;
        } while (local_3c != (byte *)0x0);
        return;
      }
      if (param_1 < 0x300c23) {
        if (param_1 == 0x214612) {
LAB_00079848:
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar14 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar6 = param_5 + -1;
              puVar8 = param_2;
              do {
                puVar12 = (uint *)((int)puVar8 + 2);
                uVar19 = (uint)(ushort)*puVar8;
                puVar6 = puVar6 + 1;
                *puVar6 = (ushort)((uVar19 & 0xf0 | (uVar19 & 0xff) >> 4 & 0xf8) << 2) |
                          (ushort)(((uVar19 & 0xf) << 4 | uVar19 & 0xf) >> 3) |
                          (ushort)((((int)uVar19 >> 8 & 0xfU) << 4 | (int)uVar19 >> 8 & 8U) << 7);
                puVar8 = puVar12;
              } while (puVar14 != puVar12);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar14 = (uint *)((int)puVar14 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x214613) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar14 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar6 = param_5 + -1;
              puVar8 = param_2;
              do {
                puVar12 = (uint *)((int)puVar8 + 2);
                uVar19 = (uint)(ushort)*puVar8;
                uVar2 = (ushort)*puVar8 >> 0xc;
                puVar6 = puVar6 + 1;
                *puVar6 = (uVar2 & 0xf8 | uVar2 << 4) << 7 |
                          (ushort)(((uVar19 & 0xff) >> 4 | uVar19 & 0xf0) >> 3) |
                          (ushort)((((int)uVar19 >> 8 & 0xfU) << 4 | (int)uVar19 >> 8 & 8U) << 2);
                puVar8 = puVar12;
              } while (puVar14 != puVar12);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar14 = (uint *)((int)puVar14 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
      else if (param_1 == 0x318820) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar6 = param_5 + param_7;
        do {
          puVar4 = param_5;
          puVar14 = param_2;
          if (0 < param_7) {
            do {
              puVar5 = puVar4 + 1;
              *puVar4 = CONCAT11(*(byte *)((int)puVar14 + 1),*(byte *)((int)puVar14 + 2)) >> 1 &
                        0x7fe0 | *(byte *)((int)puVar14 + 2) & 0x1f;
              puVar4 = puVar5;
              puVar14 = (uint *)((int)puVar14 + 3);
            } while (puVar6 != puVar5);
          }
          param_8 = (uint *)((int)param_8 + -1);
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar6 = puVar6 + param_6;
        } while (param_8 != (uint *)0x0);
        return;
      }
    }
  }
  else {
    if (param_1 == 0x418c25) {
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar14 = param_2 + param_7;
      do {
        param_8 = (uint *)((int)param_8 + -1);
        if (0 < param_7) {
          puVar6 = param_5 + -1;
          puVar8 = param_2;
          do {
            puVar12 = puVar8 + 1;
            uVar19 = *puVar8;
            puVar6 = puVar6 + 1;
            *puVar6 = (ushort)((uVar19 & 0xf8) << 7) | ((ushort)(uVar19 >> 0x10) & 0xff) >> 3 |
                      (ushort)(uVar19 >> 6) & 0x3e0;
            puVar8 = puVar12;
          } while (puVar14 != puVar12);
        }
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + param_6;
        puVar14 = (uint *)((int)puVar14 + param_3);
      } while (param_8 != (uint *)0x0);
      return;
    }
    if (param_1 < 0x418c26) {
      if (param_1 == 0x418c15) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar14 = param_2 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          if (0 < param_7) {
            puVar6 = param_5 + -1;
            puVar8 = param_2;
            do {
              puVar12 = puVar8 + 1;
              uVar19 = *puVar8;
              iVar10 = ((uVar19 & 0xffff) >> 8) - 0x80;
              iVar7 = (((uVar19 & 0xffffff) >> 0x10) - 0x10) * 0x12a;
              iVar11 = (uVar19 & 0xff) - 0x80;
              iVar9 = iVar10 * -100 + iVar7;
              iVar7 = iVar11 * 0x199 + iVar7 + 0x80 >> 8;
              uVar19 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar11 * -0xd0 + iVar9 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar10 * 0x268 + iVar9 + 0x80 >> 8;
              iVar9 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              puVar6 = puVar6 + 1;
              *puVar6 = (ushort)((uVar19 & 0xf8) << 7) | (ushort)(iVar9 >> 3) |
                        (ushort)((uVar3 & 0xf8) << 2);
              puVar8 = puVar12;
            } while (puVar14 != puVar12);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar14 = (uint *)((int)puVar14 + param_3);
          param_8 = (uint *)local_3c;
        } while (local_3c != (byte *)0x0);
        return;
      }
      if (param_1 < 0x418c16) {
        if (param_1 == 0x417c26) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar14 = param_2 + param_7;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              puVar6 = param_5 + -1;
              puVar8 = param_2;
              do {
                puVar12 = puVar8 + 1;
                uVar19 = *puVar8;
                puVar6 = puVar6 + 1;
                *puVar6 = (ushort)(uVar19 >> 0x11) & 0x7c00 | (ushort)(uVar19 >> 0xe) & 0x3e0 |
                          (ushort)((uVar19 & 0xffff) >> 0xb);
                puVar8 = puVar12;
              } while (puVar14 != puVar12);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar14 = (uint *)((int)puVar14 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x418c04) goto LAB_000794ae;
      }
      else if (param_1 == 0x418c21) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar14 = param_2 + param_7;
        do {
          local_3c = (byte *)((int)param_8 + -1);
          if (0 < param_7) {
            puVar6 = param_5 + -1;
            puVar8 = param_2;
            do {
              puVar12 = puVar8 + 1;
              uVar19 = *puVar8;
              iVar9 = (uVar19 & 0xff) - 0x80;
              iVar11 = ((uVar19 & 0xffffff) >> 0x10) - 0x80;
              iVar7 = (((uVar19 & 0xffff) >> 8) - 0x10) * 0x12a;
              iVar10 = iVar9 * -100 + iVar7;
              iVar7 = iVar11 * 0x199 + iVar7 + 0x80 >> 8;
              uVar19 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar11 * -0xd0 + iVar10 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar9 * 0x268 + iVar10 + 0x80 >> 8;
              iVar9 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              puVar6 = puVar6 + 1;
              *puVar6 = (ushort)((uVar19 & 0xf8) << 7) | (ushort)(iVar9 >> 3) |
                        (ushort)((uVar3 & 0xf8) << 2);
              puVar8 = puVar12;
            } while (puVar14 != puVar12);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar14 = (uint *)((int)puVar14 + param_3);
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
            puVar6 = param_5 + -1;
            pbVar16 = pbVar20 + -param_7;
            pbVar13 = local_3c;
            puVar14 = local_38;
            do {
              pbVar18 = pbVar16 + 1;
              bVar1 = *pbVar13;
              iVar9 = (*pbVar16 - 0x10) * 0x12a;
              iVar10 = (byte)*puVar14 - 0x80;
              pbVar13 = pbVar13 + ((uint)(pbVar18 + local_34 + -1) & 1);
              puVar14 = (uint *)((int)puVar14 + ((uint)(pbVar18 + local_34 + -1) & 1));
              iVar7 = iVar10 * 0x199 + iVar9 + 0x80 >> 8;
              uVar19 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = (int)(iVar10 * -0xd0 + (bVar1 - 0x80) * -100 + iVar9 + 0x80) >> 8;
              uVar3 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = (int)((bVar1 - 0x80) * 0x204 + iVar9 + 0x80) >> 8;
              iVar9 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              puVar6 = puVar6 + 1;
              *puVar6 = (ushort)((uVar19 & 0xf8) << 7) | (ushort)(iVar9 >> 3) |
                        (ushort)((uVar3 & 0xf8) << 2);
              pbVar16 = pbVar18;
            } while (pbVar18 != pbVar20);
          }
          local_3c = local_3c + param_3 / 2;
          local_38 = (uint *)((int)local_38 + param_3 / 2);
          param_5 = param_5 + param_6;
          local_34 = local_34 - param_3;
          pbVar20 = pbVar20 + param_3;
          param_8 = (uint *)((int)param_8 + -1);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 == 0x20100c1f) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar14 = (uint *)((int)param_2 + param_7);
        do {
          if (0 < param_7) {
            puVar6 = param_5 + -1;
            puVar8 = param_2;
            puVar12 = (uint *)(param_3 * param_4 + (int)param_2);
            puVar4 = (ushort *)(param_3 * param_4 * 2 + (int)param_2);
            do {
              puVar15 = (uint *)((int)puVar8 + 1);
              iVar17 = (byte)*puVar12 - 0x80;
              iVar11 = ((byte)*puVar8 - 0x10) * 0x12a;
              iVar10 = (byte)*puVar4 - 0x80;
              iVar7 = iVar10 * 0x199 + iVar11 + 0x80 >> 8;
              uVar19 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar17 * 0x204 + iVar11 + 0x80 >> 8;
              iVar9 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar10 * -0xd0 + iVar17 * -100 + iVar11 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              puVar6 = puVar6 + 1;
              *puVar6 = (ushort)((uVar19 & 0xf8) << 7) | (ushort)(iVar9 >> 3) |
                        (ushort)((uVar3 & 0xf8) << 2);
              puVar8 = puVar15;
              puVar12 = (uint *)((int)puVar12 + 1);
              puVar4 = (ushort *)((int)puVar4 + 1);
            } while (puVar15 != puVar14);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          puVar14 = (uint *)((int)puVar14 + param_3);
          param_5 = param_5 + param_6;
          param_8 = (uint *)((int)param_8 + -1);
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
            pbVar16 = (byte *)((int)param_2 + -1);
            puVar6 = param_5 + -1;
            do {
              pbVar13 = pbVar16 + (int)local_3c + 1;
              pbVar16 = pbVar16 + 1;
              uVar2 = *(ushort *)((int)param_2 + param_3 * param_4 + ((uint)pbVar13 & 0xfffffffe));
              iVar17 = (*pbVar16 - 0x10) * 0x12a;
              iVar11 = (byte)uVar2 - 0x80;
              iVar10 = (uVar2 >> 8) - 0x80;
              iVar7 = iVar10 * 0x199 + iVar17 + 0x80 >> 8;
              uVar19 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar11 * 0x204 + iVar17 + 0x80 >> 8;
              iVar9 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              iVar7 = iVar10 * -0xd0 + iVar11 * -100 + iVar17 + 0x80 >> 8;
              uVar3 = UnsignedSaturate(iVar7,8);
              UnsignedDoesSaturate(iVar7,8);
              puVar6 = puVar6 + 1;
              *puVar6 = (ushort)((uVar19 & 0xf8) << 7) | (ushort)(iVar9 >> 3) |
                        (ushort)((uVar3 & 0xf8) << 2);
            } while (pbVar20 != pbVar16);
          }
          param_5 = param_5 + param_6;
          param_2 = (uint *)((int)param_2 + param_3);
          pbVar20 = pbVar20 + param_3;
          local_3c = (byte *)((int)local_3c - param_3);
          param_8 = local_38;
        } while (local_38 != (uint *)0x0);
        return;
      }
    }
  }
  if (((*direct_config & 0x20) == 0) && (DAT_000c0b46 != '\0')) {
    direct_messages_once("dfb_convert_to_rgb555","convert.c",0x3ca,"unsupported format");
    DAT_000c0b46 = '\0';
  }
  return;
}
