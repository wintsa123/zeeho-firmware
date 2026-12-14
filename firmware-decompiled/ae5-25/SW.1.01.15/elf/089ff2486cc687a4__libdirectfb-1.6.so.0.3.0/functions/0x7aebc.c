// 功能：实现 dfb_convert_to_rgb24：转换、编码或序列化数据；调用 direct_messages_once，使用字符串 "dfb_convert_to_rgb24"，并访问全局量 DAT_000a6a6c，根据条件分支处理。
// 名称：dfb_convert_to_rgb24
// 地址：0x7aebc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_convert_to_rgb24
               (int param_1,uint *param_2,int param_3,int param_4,byte *param_5,int param_6,
               int param_7,uint *param_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  byte bVar17;
  byte *pbVar18;
  int iVar19;
  ushort *puVar20;
  uint *local_40;
  uint *local_38;
  int local_34;

  if (param_1 == 0x214613) {
    if (param_8 == (uint *)0x0) {
      return;
    }
    puVar12 = (uint *)((int)param_2 + param_7 * 2);
    do {
      param_8 = (uint *)((int)param_8 + -1);
      puVar11 = param_2;
      pbVar18 = param_5;
      if (0 < param_7) {
        do {
          *pbVar18 = (byte)(*puVar11 >> 8) & 0xf0;
          puVar1 = (uint *)((int)puVar11 + 2);
          pbVar18[1] = (byte)((int)(uint)(ushort)*puVar11 >> 4) & 0xf0;
          pbVar18[2] = (byte)*puVar11 & 0xf0;
          puVar11 = puVar1;
          pbVar18 = pbVar18 + 3;
        } while (puVar12 != puVar1);
      }
      param_2 = (uint *)((int)param_2 + param_3);
      param_5 = param_5 + param_6;
      puVar12 = (uint *)((int)puVar12 + param_3);
    } while (param_8 != (uint *)0x0);
    return;
  }
  if (param_1 < 0x214614) {
    if (param_1 == 0x200801) {
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar12 = (uint *)((int)param_2 + param_7 * 2);
      do {
        param_8 = (uint *)((int)param_8 + -1);
        puVar11 = param_2;
        pbVar18 = param_5;
        if (0 < param_7) {
          do {
            *pbVar18 = (byte)(*puVar11 >> 8) & 0xf8;
            puVar1 = (uint *)((int)puVar11 + 2);
            pbVar18[1] = (byte)((int)(uint)(ushort)*puVar11 >> 3) & 0xfc;
            pbVar18[2] = (char)*puVar11 << 3;
            puVar11 = puVar1;
            pbVar18 = pbVar18 + 3;
          } while (puVar12 != puVar1);
        }
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + param_6;
        puVar12 = (uint *)((int)puVar12 + param_3);
      } while (param_8 != (uint *)0x0);
      return;
    }
    if (param_1 < 0x200802) {
      if (param_1 == 0x20061b) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar12 = (uint *)((int)param_2 + param_7 * 2);
        do {
          param_8 = (uint *)((int)param_8 + -1);
          puVar11 = param_2;
          pbVar18 = param_5;
          if (0 < param_7) {
            do {
              *pbVar18 = (byte)((int)(uint)(ushort)*puVar11 >> 4) & 0xf0;
              puVar1 = (uint *)((int)puVar11 + 2);
              pbVar18[1] = (byte)*puVar11 & 0xf0;
              pbVar18[2] = (char)*puVar11 << 4;
              puVar11 = puVar1;
              pbVar18 = pbVar18 + 3;
            } while (puVar12 != puVar1);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar12 = (uint *)((int)puVar12 + param_3);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 < 0x20061c) {
        if (param_1 == 0x100407) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          pbVar18 = (byte *)(param_7 + -1 + (int)param_2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              pbVar6 = (byte *)((int)param_2 + -1);
              pbVar7 = param_5;
              do {
                pbVar6 = pbVar6 + 1;
                *pbVar7 = (&DAT_000a6a6c)[*pbVar6 >> 5];
                pbVar7[1] = (&DAT_000a6a6c)[(*pbVar6 & 0x1f) >> 2];
                pbVar7[2] = (&DAT_000a6a74)[*pbVar6 & 3];
                pbVar7 = pbVar7 + 3;
              } while (pbVar6 != pbVar18);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            pbVar18 = pbVar18 + param_3;
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x118005) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          pbVar18 = (byte *)(param_7 + -1 + (int)param_2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            if (0 < param_7) {
              pbVar6 = (byte *)((int)param_2 + -1);
              pbVar7 = param_5;
              do {
                pbVar6 = pbVar6 + 1;
                *pbVar7 = *pbVar6;
                pbVar7[1] = *pbVar6;
                pbVar7[2] = *pbVar6;
                pbVar7 = pbVar7 + 3;
              } while (pbVar18 != pbVar6);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            pbVar18 = pbVar18 + param_3;
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == -0x7fbe73f3) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = param_2 + param_7;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                *pbVar18 = (byte)*(ushort *)((int)puVar11 + 2);
                puVar1 = puVar11 + 1;
                pbVar18[1] = (byte)(*puVar11 >> 8);
                pbVar18[2] = (byte)*puVar11;
                puVar11 = puVar1;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
      else {
        if (param_1 == 0x20079c) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                *pbVar18 = (byte)((int)(uint)(ushort)*puVar11 >> 7) & 0xf8;
                puVar1 = (uint *)((int)puVar11 + 2);
                pbVar18[1] = (byte)((int)(uint)(ushort)*puVar11 >> 2) & 0xf8;
                pbVar18[2] = (char)*puVar11 << 3;
                puVar11 = puVar1;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x20079d) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            pbVar18 = param_5;
            puVar11 = param_2;
            if (0 < param_7) {
              do {
                pbVar18[2] = (byte)((int)(uint)(ushort)*puVar11 >> 7) & 0xf8;
                puVar1 = (uint *)((int)puVar11 + 2);
                pbVar18[1] = (byte)((int)(uint)(ushort)*puVar11 >> 2) & 0xf8;
                *pbVar18 = (char)*puVar11 << 3;
                pbVar18 = pbVar18 + 3;
                puVar11 = puVar1;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
    }
    else {
      if (param_1 == 0x21179e) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar12 = (uint *)((int)param_2 + param_7 * 2);
        do {
          param_8 = (uint *)((int)param_8 + -1);
          puVar11 = param_2;
          pbVar18 = param_5;
          if (0 < param_7) {
            do {
              bVar17 = (byte)(*puVar11 >> 8);
              *pbVar18 = bVar17 & 0xf8 | bVar17 >> 5;
              puVar1 = (uint *)((int)puVar11 + 2);
              pbVar18[1] = (byte)((int)(uint)(ushort)*puVar11 >> 3) & 0xf8 |
                           (byte)(*puVar11 >> 8) & 7;
              pbVar18[2] = (byte)(((ushort)*puVar11 & 0x3ffffffe) << 2) |
                           (byte)(((ushort)*puVar11 & 0x3f) >> 3);
              puVar11 = puVar1;
              pbVar18 = pbVar18 + 3;
            } while (puVar12 != puVar1);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar12 = (uint *)((int)puVar12 + param_3);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 < 0x21179f) {
        if (param_1 == 0x200808) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          local_38 = param_2;
          do {
            local_34 = (int)param_8 + -1;
            if (1 < param_7) {
              iVar19 = 0;
              puVar12 = local_38 + -1;
              pbVar18 = param_5;
              do {
                puVar12 = puVar12 + 1;
                uVar2 = *puVar12;
                iVar4 = ((uVar2 & 0xffffff) >> 0x10) - 0x80;
                iVar8 = (uVar2 & 0xff) - 0x80;
                iVar5 = iVar8 * -100;
                iVar8 = iVar8 * 0x204;
                iVar13 = iVar4 * -0xd0;
                iVar10 = (((uVar2 & 0xffff) >> 8) - 0x10) * 0x12a;
                iVar4 = iVar4 * 0x199;
                iVar3 = iVar10 + iVar8 + 0x80 >> 8;
                iVar15 = iVar10 + iVar5 + iVar13 + 0x80 >> 8;
                iVar10 = iVar10 + iVar4 + 0x80 >> 8;
                if (iVar10 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar10) {
                    iVar10 = 0xff;
                  }
                  bVar17 = (byte)iVar10;
                }
                *pbVar18 = bVar17;
                if (iVar15 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar15) {
                    iVar15 = 0xff;
                  }
                  bVar17 = (byte)iVar15;
                }
                pbVar18[1] = bVar17;
                if (iVar3 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar3) {
                    iVar3 = 0xff;
                  }
                  bVar17 = (byte)iVar3;
                }
                pbVar18[2] = bVar17;
                iVar10 = ((uVar2 >> 0x18) - 0x10) * 0x12a;
                iVar15 = iVar4 + iVar10 + 0x80 >> 8;
                iVar3 = iVar8 + iVar10 + 0x80 >> 8;
                iVar4 = iVar5 + iVar10 + iVar13 + 0x80 >> 8;
                if (iVar15 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar15) {
                    iVar15 = 0xff;
                  }
                  bVar17 = (byte)iVar15;
                }
                pbVar18[3] = bVar17;
                if (iVar4 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar4) {
                    iVar4 = 0xff;
                  }
                  bVar17 = (byte)iVar4;
                }
                pbVar18[4] = bVar17;
                if (iVar3 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar3) {
                    iVar3 = 0xff;
                  }
                  bVar17 = (byte)iVar3;
                }
                iVar19 = iVar19 + 1;
                pbVar18[5] = bVar17;
                pbVar18 = pbVar18 + 6;
              } while (iVar19 < param_7 / 2);
            }
            local_38 = (uint *)((int)local_38 + param_3);
            param_5 = param_5 + param_6;
            param_8 = (uint *)local_34;
          } while (local_34 != 0);
          return;
        }
        if (param_1 == 0x211780) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                *pbVar18 = (byte)((int)(uint)(ushort)*puVar11 >> 7) & 0xf8;
                puVar1 = (uint *)((int)puVar11 + 2);
                pbVar18[1] = (byte)((int)(uint)(ushort)*puVar11 >> 2) & 0xf8;
                pbVar18[2] = (char)*puVar11 << 3;
                puVar11 = puVar1;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x200806) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          local_40 = param_2;
          do {
            local_38 = (uint *)((int)param_8 + -1);
            if (1 < param_7) {
              iVar19 = 0;
              puVar12 = local_40 + -1;
              pbVar18 = param_5;
              do {
                puVar12 = puVar12 + 1;
                uVar2 = *puVar12;
                iVar8 = ((uVar2 & 0xffff) >> 8) - 0x80;
                iVar3 = (uVar2 >> 0x18) - 0x80;
                iVar4 = iVar8 * -100;
                iVar8 = iVar8 * 0x204;
                iVar5 = ((uVar2 & 0xff) - 0x10) * 0x12a;
                iVar13 = iVar3 * -0xd0;
                iVar3 = iVar3 * 0x199;
                iVar15 = iVar5 + iVar8 + 0x80 >> 8;
                iVar10 = iVar5 + iVar4 + iVar13 + 0x80 >> 8;
                iVar5 = iVar5 + iVar3 + 0x80 >> 8;
                if (iVar5 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar5) {
                    iVar5 = 0xff;
                  }
                  bVar17 = (byte)iVar5;
                }
                *pbVar18 = bVar17;
                if (iVar10 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar10) {
                    iVar10 = 0xff;
                  }
                  bVar17 = (byte)iVar10;
                }
                pbVar18[1] = bVar17;
                if (iVar15 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar15) {
                    iVar15 = 0xff;
                  }
                  bVar17 = (byte)iVar15;
                }
                pbVar18[2] = bVar17;
                iVar5 = (((uVar2 & 0xffffff) >> 0x10) - 0x10) * 0x12a;
                iVar10 = iVar5 + iVar3 + 0x80 >> 8;
                iVar3 = iVar4 + iVar5 + iVar13 + 0x80 >> 8;
                iVar4 = iVar8 + iVar5 + 0x80 >> 8;
                if (iVar10 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar10) {
                    iVar10 = 0xff;
                  }
                  bVar17 = (byte)iVar10;
                }
                pbVar18[3] = bVar17;
                if (iVar3 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar3) {
                    iVar3 = 0xff;
                  }
                  bVar17 = (byte)iVar3;
                }
                pbVar18[4] = bVar17;
                if (iVar4 < 0) {
                  bVar17 = 0;
                }
                else {
                  if (0xfe < iVar4) {
                    iVar4 = 0xff;
                  }
                  bVar17 = (byte)iVar4;
                }
                iVar19 = iVar19 + 1;
                pbVar18[5] = bVar17;
                pbVar18 = pbVar18 + 6;
              } while (iVar19 < param_7 / 2);
            }
            local_40 = (uint *)((int)local_40 + param_3);
            param_5 = param_5 + param_6;
            param_8 = local_38;
          } while (local_38 != (uint *)0x0);
          return;
        }
      }
      else {
        if (param_1 == 0x212711) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                *pbVar18 = (byte)((int)(uint)(ushort)*puVar11 >> 6) & 0xf8;
                puVar1 = (uint *)((int)puVar11 + 2);
                pbVar18[1] = (byte)((int)(uint)(ushort)*puVar11 >> 1) & 0xf8;
                pbVar18[2] = (char)*puVar11 << 4;
                puVar11 = puVar1;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x214612) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = (uint *)((int)param_2 + param_7 * 2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                *pbVar18 = (byte)((int)(uint)(ushort)*puVar11 >> 4) & 0xf0;
                puVar1 = (uint *)((int)puVar11 + 2);
                pbVar18[1] = (byte)*puVar11 & 0xf0;
                pbVar18[2] = (char)*puVar11 << 4;
                puVar11 = puVar1;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (param_1 == 0x418c15) {
      if (param_8 == (uint *)0x0) {
        return;
      }
      puVar12 = param_2 + param_7;
      do {
        local_40 = (uint *)((int)param_8 + -1);
        pbVar18 = param_5;
        puVar11 = param_2;
        if (0 < param_7) {
          do {
            puVar1 = puVar11 + 1;
            uVar2 = *puVar11;
            bVar17 = 0;
            iVar5 = ((uVar2 & 0xffff) >> 8) - 0x80;
            iVar19 = (((uVar2 & 0xffffff) >> 0x10) - 0x10) * 0x12a;
            iVar3 = (uVar2 & 0xff) - 0x80;
            iVar8 = iVar5 * -100 + iVar19;
            iVar4 = iVar3 * 0x199 + iVar19 + 0x80 >> 8;
            iVar19 = iVar5 * 0x268 + iVar8 + 0x80 >> 8;
            iVar3 = iVar3 * -0xd0 + iVar8 + 0x80 >> 8;
            if (-1 < iVar4) {
              if (0xfe < iVar4) {
                iVar4 = 0xff;
              }
              bVar17 = (byte)iVar4;
            }
            bVar9 = 0;
            pbVar18[2] = bVar17;
            if (-1 < iVar3) {
              if (0xfe < iVar3) {
                iVar3 = 0xff;
              }
              bVar9 = (byte)iVar3;
            }
            bVar17 = 0;
            pbVar18[1] = bVar9;
            if (-1 < iVar19) {
              if (0xfe < iVar19) {
                iVar19 = 0xff;
              }
              bVar17 = (byte)iVar19;
            }
            *pbVar18 = bVar17;
            pbVar18 = pbVar18 + 3;
            puVar11 = puVar1;
          } while (puVar12 != puVar1);
        }
        param_2 = (uint *)((int)param_2 + param_3);
        param_5 = param_5 + param_6;
        puVar12 = (uint *)((int)puVar12 + param_3);
        param_8 = local_40;
      } while (local_40 != (uint *)0x0);
      return;
    }
    if (param_1 < 0x418c16) {
      if (param_1 == 0x400c03) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        puVar12 = param_2 + param_7;
        do {
          param_8 = (uint *)((int)param_8 + -1);
          puVar11 = param_2;
          pbVar18 = param_5;
          if (0 < param_7) {
            do {
              *pbVar18 = (byte)*(ushort *)((int)puVar11 + 2);
              puVar1 = puVar11 + 1;
              pbVar18[1] = (byte)(*puVar11 >> 8);
              pbVar18[2] = (byte)*puVar11;
              puVar11 = puVar1;
              pbVar18 = pbVar18 + 3;
            } while (puVar12 != puVar1);
          }
          param_2 = (uint *)((int)param_2 + param_3);
          param_5 = param_5 + param_6;
          puVar12 = (uint *)((int)puVar12 + param_3);
        } while (param_8 != (uint *)0x0);
        return;
      }
      if (param_1 < 0x400c04) {
        if (param_1 == 0x300c22) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = (uint *)(param_7 * 3 + (int)param_2);
          do {
            local_40 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                bVar17 = 0;
                iVar19 = (byte)*puVar11 - 0x80;
                iVar4 = (*(byte *)((int)puVar11 + 1) - 0x10) * 0x12a;
                iVar3 = *(byte *)((int)puVar11 + 2) - 0x80;
                iVar5 = iVar19 * -100 + iVar4;
                iVar4 = iVar3 * 0x199 + iVar4 + 0x80 >> 8;
                iVar19 = iVar19 * 0x268 + iVar5 + 0x80 >> 8;
                iVar3 = iVar3 * -0xd0 + iVar5 + 0x80 >> 8;
                if (-1 < iVar4) {
                  if (0xfe < iVar4) {
                    iVar4 = 0xff;
                  }
                  bVar17 = (byte)iVar4;
                }
                bVar9 = 0;
                pbVar18[2] = bVar17;
                if (-1 < iVar3) {
                  if (0xfe < iVar3) {
                    iVar3 = 0xff;
                  }
                  bVar9 = (byte)iVar3;
                }
                pbVar18[1] = bVar9;
                bVar17 = 0;
                if (-1 < iVar19) {
                  if (0xfe < iVar19) {
                    iVar19 = 0xff;
                  }
                  bVar17 = (byte)iVar19;
                }
                puVar11 = (uint *)((int)puVar11 + 3);
                *pbVar18 = bVar17;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar11);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
            param_8 = local_40;
          } while (local_40 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x318820) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          pbVar18 = param_5 + param_7 * 3;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar12 = param_2;
            pbVar6 = param_5;
            if (0 < param_7) {
              do {
                pbVar7 = pbVar6 + 3;
                *pbVar6 = *(byte *)((int)puVar12 + 1) & 0xf8;
                pbVar6[1] = (byte)((int)(uint)(byte)*puVar12 >> 3) & 0x1c |
                            *(byte *)((int)puVar12 + 1) << 5;
                pbVar6[2] = (byte)*puVar12 << 3;
                puVar12 = (uint *)((int)puVar12 + 3);
                pbVar6 = pbVar7;
              } while (pbVar18 != pbVar7);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            pbVar18 = pbVar18 + param_6;
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x300c02) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = (uint *)(param_7 * 3 + (int)param_2);
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                *pbVar18 = *(byte *)((int)puVar11 + 2);
                pbVar18[1] = *(byte *)((int)puVar11 + 1);
                puVar1 = (uint *)((int)puVar11 + 3);
                pbVar18[2] = (byte)*puVar11;
                puVar11 = puVar1;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
      else {
        if (param_1 == 0x417c26) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = param_2 + param_7;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                *pbVar18 = *(byte *)((int)puVar11 + 3);
                puVar1 = puVar11 + 1;
                pbVar18[1] = (byte)(*puVar11 >> 0x10);
                pbVar18[2] = (byte)(*puVar11 >> 8);
                puVar11 = puVar1;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x418c04) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = param_2 + param_7;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                *pbVar18 = (byte)*(ushort *)((int)puVar11 + 2);
                puVar1 = puVar11 + 1;
                pbVar18[1] = (byte)(*puVar11 >> 8);
                pbVar18[2] = (byte)*puVar11;
                puVar11 = puVar1;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
    }
    else {
      if (param_1 == 0x10100810) {
        if (param_8 == (uint *)0x0) {
          return;
        }
        pbVar18 = (byte *)((int)param_2 + 1);
        do {
          local_38 = (uint *)((int)param_8 + -1);
          if (1 < param_7) {
            iVar19 = 0;
            puVar20 = (ushort *)(pbVar18 + param_3 * param_4 + -3);
            pbVar6 = param_5;
            do {
              puVar20 = puVar20 + 1;
              iVar3 = (byte)*puVar20 - 0x80;
              iVar5 = (pbVar18[iVar19 * 2 + -1] - 0x10) * 0x12a;
              iVar10 = (*puVar20 >> 8) - 0x80;
              iVar4 = iVar3 * 0x204 + iVar5 + 0x80 >> 8;
              iVar8 = iVar10 * 0x199 + iVar5 + 0x80 >> 8;
              iVar3 = iVar10 * -0xd0 + iVar3 * -100 + iVar5 + 0x80 >> 8;
              if (iVar8 < 0) {
                bVar17 = 0;
              }
              else {
                if (0xfe < iVar8) {
                  iVar8 = 0xff;
                }
                bVar17 = (byte)iVar8;
              }
              *pbVar6 = bVar17;
              if (iVar3 < 0) {
                bVar17 = 0;
              }
              else {
                if (0xfe < iVar3) {
                  iVar3 = 0xff;
                }
                bVar17 = (byte)iVar3;
              }
              pbVar6[1] = bVar17;
              if (iVar4 < 0) {
                bVar17 = 0;
              }
              else {
                if (0xfe < iVar4) {
                  iVar4 = 0xff;
                }
                bVar17 = (byte)iVar4;
              }
              pbVar6[2] = bVar17;
              iVar3 = (byte)*puVar20 - 0x80;
              iVar5 = (pbVar18[iVar19 * 2] - 0x10) * 0x12a;
              iVar10 = (*puVar20 >> 8) - 0x80;
              iVar4 = iVar3 * 0x204 + iVar5 + 0x80 >> 8;
              iVar8 = iVar10 * 0x199 + iVar5 + 0x80 >> 8;
              iVar3 = iVar10 * -0xd0 + iVar3 * -100 + iVar5 + 0x80 >> 8;
              if (iVar8 < 0) {
                bVar17 = 0;
              }
              else {
                if (0xfe < iVar8) {
                  iVar8 = 0xff;
                }
                bVar17 = (byte)iVar8;
              }
              pbVar6[3] = bVar17;
              if (iVar3 < 0) {
                bVar17 = 0;
              }
              else {
                if (0xfe < iVar3) {
                  iVar3 = 0xff;
                }
                bVar17 = (byte)iVar3;
              }
              pbVar6[4] = bVar17;
              if (iVar4 < 0) {
                bVar17 = 0;
              }
              else {
                if (0xfe < iVar4) {
                  iVar4 = 0xff;
                }
                bVar17 = (byte)iVar4;
              }
              iVar19 = iVar19 + 1;
              pbVar6[5] = bVar17;
              pbVar6 = pbVar6 + 6;
            } while (iVar19 < param_7 / 2);
          }
          param_5 = param_5 + param_6;
          pbVar18 = pbVar18 + param_3;
          param_8 = local_38;
        } while (local_38 != (uint *)0x0);
        return;
      }
      if (param_1 < 0x10100811) {
        if (param_1 == 0x418c21) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = param_2 + param_7;
          do {
            local_40 = (uint *)((int)param_8 + -1);
            pbVar18 = param_5;
            puVar11 = param_2;
            if (0 < param_7) {
              do {
                puVar1 = puVar11 + 1;
                uVar2 = *puVar11;
                bVar17 = 0;
                iVar5 = (uVar2 & 0xff) - 0x80;
                iVar3 = ((uVar2 & 0xffffff) >> 0x10) - 0x80;
                iVar19 = (((uVar2 & 0xffff) >> 8) - 0x10) * 0x12a;
                iVar8 = iVar5 * -100 + iVar19;
                iVar4 = iVar3 * 0x199 + iVar19 + 0x80 >> 8;
                iVar19 = iVar5 * 0x268 + iVar8 + 0x80 >> 8;
                iVar3 = iVar3 * -0xd0 + iVar8 + 0x80 >> 8;
                if (-1 < iVar4) {
                  if (0xfe < iVar4) {
                    iVar4 = 0xff;
                  }
                  bVar17 = (byte)iVar4;
                }
                bVar9 = 0;
                pbVar18[2] = bVar17;
                if (-1 < iVar3) {
                  if (0xfe < iVar3) {
                    iVar3 = 0xff;
                  }
                  bVar9 = (byte)iVar3;
                }
                pbVar18[1] = bVar9;
                bVar17 = 0;
                if (-1 < iVar19) {
                  if (0xfe < iVar19) {
                    iVar19 = 0xff;
                  }
                  bVar17 = (byte)iVar19;
                }
                *pbVar18 = bVar17;
                pbVar18 = pbVar18 + 3;
                puVar11 = puVar1;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
            param_8 = local_40;
          } while (local_40 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x418c25) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = param_2 + param_7;
          do {
            param_8 = (uint *)((int)param_8 + -1);
            puVar11 = param_2;
            pbVar18 = param_5;
            if (0 < param_7) {
              do {
                *pbVar18 = (byte)*puVar11;
                puVar1 = puVar11 + 1;
                pbVar18[1] = (byte)(*puVar11 >> 8);
                pbVar18[2] = (byte)*(ushort *)((int)puVar11 + 2);
                puVar11 = puVar1;
                pbVar18 = pbVar18 + 3;
              } while (puVar12 != puVar1);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            param_5 = param_5 + param_6;
            puVar12 = (uint *)((int)puVar12 + param_3);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
      else {
        if (param_1 == 0x10100824) {
          local_38 = (uint *)((int)param_2 + param_3 * param_4);
          local_40 = (uint *)((int)local_38 + (param_3 * param_4) / 2);
          if (param_8 == (uint *)0x0) {
            return;
          }
          local_34 = -(int)param_2;
          puVar12 = (uint *)(param_7 + (int)param_2);
          do {
            if (0 < param_7) {
              pbVar18 = param_5;
              puVar11 = param_2;
              puVar1 = local_40;
              puVar14 = local_38;
              do {
                puVar16 = (uint *)((int)puVar11 + 1);
                bVar17 = 0;
                iVar19 = ((byte)*puVar11 - 0x10) * 0x12a;
                iVar5 = (byte)*puVar14 - 0x80;
                iVar3 = (int)((*(byte *)puVar1 - 0x80) * 0x204 + iVar19 + 0x80) >> 8;
                iVar4 = iVar5 * 0x199 + iVar19 + 0x80 >> 8;
                iVar19 = (int)(iVar5 * -0xd0 + (*(byte *)puVar1 - 0x80) * -100 + iVar19 + 0x80) >> 8
                ;
                if (-1 < iVar4) {
                  if (0xfe < iVar4) {
                    iVar4 = 0xff;
                  }
                  bVar17 = (byte)iVar4;
                }
                bVar9 = 0;
                pbVar18[2] = bVar17;
                if (-1 < iVar19) {
                  if (0xfe < iVar19) {
                    iVar19 = 0xff;
                  }
                  bVar9 = (byte)iVar19;
                }
                bVar17 = 0;
                pbVar18[1] = bVar9;
                if (-1 < iVar3) {
                  if (0xfe < iVar3) {
                    iVar3 = 0xff;
                  }
                  bVar17 = (byte)iVar3;
                }
                uVar2 = (uint)(local_34 + -1 + (int)puVar16) & 1;
                *pbVar18 = bVar17;
                puVar1 = (uint *)((int)puVar1 + uVar2);
                puVar14 = (uint *)((int)puVar14 + uVar2);
                pbVar18 = pbVar18 + 3;
                puVar11 = puVar16;
              } while (puVar12 != puVar16);
            }
            local_40 = (uint *)((int)local_40 + param_3 / 2);
            param_2 = (uint *)((int)param_2 + param_3);
            local_38 = (uint *)((int)local_38 + param_3 / 2);
            puVar12 = (uint *)((int)puVar12 + param_3);
            param_5 = param_5 + param_6;
            local_34 = local_34 - param_3;
            param_8 = (uint *)((int)param_8 + -1);
          } while (param_8 != (uint *)0x0);
          return;
        }
        if (param_1 == 0x20100c1f) {
          if (param_8 == (uint *)0x0) {
            return;
          }
          puVar12 = (uint *)((int)param_2 + param_7);
          do {
            puVar1 = (uint *)(param_3 * param_4 + (int)param_2);
            puVar20 = (ushort *)(param_3 * param_4 * 2 + (int)param_2);
            pbVar18 = param_5;
            puVar11 = param_2;
            if (0 < param_7) {
              do {
                puVar14 = (uint *)((int)puVar11 + 1);
                iVar19 = (byte)*puVar1 - 0x80;
                bVar17 = 0;
                iVar4 = ((byte)*puVar11 - 0x10) * 0x12a;
                iVar8 = (byte)*puVar20 - 0x80;
                iVar3 = iVar19 * 0x204 + iVar4 + 0x80 >> 8;
                iVar5 = iVar8 * 0x199 + iVar4 + 0x80 >> 8;
                iVar19 = iVar8 * -0xd0 + iVar19 * -100 + iVar4 + 0x80 >> 8;
                if (-1 < iVar5) {
                  if (0xfe < iVar5) {
                    iVar5 = 0xff;
                  }
                  bVar17 = (byte)iVar5;
                }
                bVar9 = 0;
                pbVar18[2] = bVar17;
                if (-1 < iVar19) {
                  if (0xfe < iVar19) {
                    iVar19 = 0xff;
                  }
                  bVar9 = (byte)iVar19;
                }
                bVar17 = 0;
                pbVar18[1] = bVar9;
                if (-1 < iVar3) {
                  if (0xfe < iVar3) {
                    iVar3 = 0xff;
                  }
                  bVar17 = (byte)iVar3;
                }
                *pbVar18 = bVar17;
                pbVar18 = pbVar18 + 3;
                puVar11 = puVar14;
                puVar1 = (uint *)((int)puVar1 + 1);
                puVar20 = (ushort *)((int)puVar20 + 1);
              } while (puVar14 != puVar12);
            }
            param_2 = (uint *)((int)param_2 + param_3);
            puVar12 = (uint *)((int)puVar12 + param_3);
            param_5 = param_5 + param_6;
            param_8 = (uint *)((int)param_8 + -1);
          } while (param_8 != (uint *)0x0);
          return;
        }
      }
    }
  }
  if (((*direct_config & 0x20) == 0) && (DAT_000c0b49 != '\0')) {
    direct_messages_once("dfb_convert_to_rgb24","convert.c",0x82f,"unsupported format");
    DAT_000c0b49 = '\0';
  }
  return;
}
