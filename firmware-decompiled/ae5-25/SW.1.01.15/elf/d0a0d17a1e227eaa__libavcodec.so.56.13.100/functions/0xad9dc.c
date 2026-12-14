// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000add60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ad9dc
// 地址：0xad9dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ad9dc(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int local_2c;

  if (param_6 != 2) {
    if (param_6 != 0) {
      iVar7 = 8;
      iVar5 = -param_5;
      pbVar3 = param_1;
      do {
        uVar4 = (uint)pbVar3[-1];
        uVar6 = (uint)*pbVar3;
        iVar12 = uVar4 - uVar6;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (iVar12 < param_3) {
          uVar13 = (uint)pbVar3[-2];
          iVar12 = uVar13 - uVar4;
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar12 < param_4) {
            uVar11 = (uint)pbVar3[1];
            iVar12 = uVar11 - uVar6;
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            if (iVar12 < param_4) {
              iVar12 = (int)((((uVar6 - uVar4) * 3 + uVar13) - uVar11) + 4) >> 3;
              if (-iVar12 == param_5 || iVar5 < iVar12) {
                if (param_5 <= iVar12) {
                  iVar12 = param_5;
                }
              }
              else {
                iVar12 = iVar5;
              }
              uVar8 = uVar4 + iVar12;
              uVar14 = uVar6 - iVar12;
              if ((uVar8 & 0xffffff00) != 0) {
                uVar8 = (int)-uVar8 >> 0x1f;
              }
              bVar15 = (uVar14 & 0xffffff00) != 0;
              if (bVar15) {
                uVar14 = iVar12 - uVar6;
              }
              pbVar3[-1] = (byte)uVar8;
              iVar12 = pbVar3[-3] - uVar4;
              if (bVar15) {
                uVar14 = (int)uVar14 >> 0x1f;
              }
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              *pbVar3 = (byte)uVar14;
              if (iVar12 < param_4) {
                iVar12 = (int)(((((uVar8 & 0xff) - uVar13) * 3 + (uint)pbVar3[-3]) - (uVar14 & 0xff)
                               ) + 4) >> 3;
                if (-iVar12 == param_5 || iVar5 < iVar12) {
                  if (param_5 <= iVar12) {
                    iVar12 = param_5;
                  }
                }
                else {
                  iVar12 = iVar5;
                }
                uVar13 = uVar13 + iVar12;
                if ((uVar13 & 0xffffff00) != 0) {
                  uVar13 = (int)-uVar13 >> 0x1f;
                }
                pbVar3[-2] = (byte)uVar13;
              }
              iVar12 = pbVar3[2] - uVar6;
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < param_4) {
                iVar12 = (int)((((uVar8 & 0xff) + (uVar11 - (uVar14 & 0xff)) * 3) - (uint)pbVar3[2])
                              + 4) >> 3;
                local_2c = iVar5;
                if ((-iVar12 == param_5 || iVar5 < iVar12) && (local_2c = iVar12, param_5 <= iVar12)
                   ) {
                  local_2c = param_5;
                }
                uVar4 = uVar11 - local_2c;
                if ((uVar4 & 0xffffff00) != 0) {
                  uVar4 = (int)(local_2c - uVar11) >> 0x1f;
                }
                pbVar3[1] = (byte)uVar4;
              }
            }
          }
        }
        iVar7 = iVar7 + -1;
        pbVar3 = pbVar3 + param_2;
      } while (iVar7 != 0);
    }
    if (param_7 != 0) {
      param_1 = param_1 + param_2 * 8 + 1;
      iVar7 = 8;
      iVar5 = -param_5;
      do {
        uVar4 = (uint)param_1[-2];
        uVar6 = (uint)param_1[-1];
        iVar12 = uVar4 - uVar6;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (iVar12 < param_3) {
          uVar13 = (uint)param_1[-3];
          iVar12 = uVar13 - uVar4;
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar12 < param_4) {
            uVar11 = (uint)*param_1;
            iVar12 = uVar11 - uVar6;
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            if (iVar12 < param_4) {
              iVar12 = (int)((((uVar6 - uVar4) * 3 + uVar13) - uVar11) + 4) >> 3;
              if (-iVar12 == param_5 || iVar5 < iVar12) {
                if (param_5 <= iVar12) {
                  iVar12 = param_5;
                }
              }
              else {
                iVar12 = iVar5;
              }
              uVar8 = uVar4 + iVar12;
              uVar14 = uVar6 - iVar12;
              if ((uVar8 & 0xffffff00) != 0) {
                uVar8 = (int)-uVar8 >> 0x1f;
              }
              bVar15 = (uVar14 & 0xffffff00) != 0;
              if (bVar15) {
                uVar14 = iVar12 - uVar6;
              }
              iVar12 = param_1[-4] - uVar4;
              if (bVar15) {
                uVar14 = (int)uVar14 >> 0x1f;
              }
              param_1[-2] = (byte)uVar8;
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              param_1[-1] = (byte)uVar14;
              if (iVar12 < param_4) {
                iVar12 = (int)(((((uVar8 & 0xff) - uVar13) * 3 + (uint)param_1[-4]) -
                               (uVar14 & 0xff)) + 4) >> 3;
                if (-iVar12 == param_5 || iVar5 < iVar12) {
                  if (param_5 <= iVar12) {
                    iVar12 = param_5;
                  }
                }
                else {
                  iVar12 = iVar5;
                }
                uVar13 = uVar13 + iVar12;
                if ((uVar13 & 0xffffff00) != 0) {
                  uVar13 = (int)-uVar13 >> 0x1f;
                }
                param_1[-3] = (byte)uVar13;
              }
              iVar12 = param_1[1] - uVar6;
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < param_4) {
                iVar12 = (int)((((uVar8 & 0xff) + (uVar11 - (uVar14 & 0xff)) * 3) - (uint)param_1[1]
                               ) + 4) >> 3;
                iVar9 = iVar5;
                if ((-iVar12 == param_5 || iVar5 < iVar12) && (iVar9 = param_5, iVar12 <= param_5))
                {
                  iVar9 = iVar12;
                }
                uVar4 = uVar11 - iVar9;
                if ((uVar4 & 0xffffff00) != 0) {
                  uVar4 = (int)(iVar9 - uVar11) >> 0x1f;
                }
                *param_1 = (byte)uVar4;
              }
            }
          }
        }
        iVar7 = iVar7 + -1;
        param_1 = param_1 + param_2;
      } while (iVar7 != 0);
    }
    return;
  }
  iVar5 = 0x10;
  iVar7 = (param_3 >> 2) + 2;
  do {
    uVar4 = (uint)param_1[-1];
    uVar6 = (uint)*param_1;
    iVar12 = uVar4 - uVar6;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (iVar12 < param_3) {
      bVar2 = param_1[-2];
      iVar9 = bVar2 - uVar4;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < param_4) {
        bVar1 = param_1[1];
        iVar9 = bVar1 - uVar6;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < param_4) {
          iVar10 = uVar4 + uVar6 + 2;
          iVar9 = param_1[-3] - uVar4;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar12 < iVar7 && iVar9 < param_4) {
            param_1[-1] = (byte)((int)(uVar4 + bVar2 + iVar10) >> 2);
            param_1[-2] = (byte)((short)(ushort)bVar2 * 2 + iVar10 >> 2);
          }
          else {
            param_1[-1] = (byte)((short)(ushort)bVar2 * 2 + iVar10 >> 2);
          }
          iVar12 = param_1[2] - uVar6;
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar12 < param_4) {
            iVar12 = uVar6 - uVar4;
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            if (iVar12 < iVar7) {
              *param_1 = (byte)((int)(uVar6 + bVar1 + iVar10) >> 2);
              param_1[1] = (byte)((short)(ushort)bVar1 * 2 + iVar10 >> 2);
              goto LAB_000add60;
            }
          }
          *param_1 = (byte)((short)(ushort)bVar1 * 2 + iVar10 >> 2);
        }
      }
    }
LAB_000add60:
    iVar5 = iVar5 + -1;
    param_1 = param_1 + param_2;
    if (iVar5 == 0) {
      return;
    }
  } while( true );
}
