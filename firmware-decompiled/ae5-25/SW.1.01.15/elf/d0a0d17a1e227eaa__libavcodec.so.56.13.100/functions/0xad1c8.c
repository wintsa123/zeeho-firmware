// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000ad7a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ad1c8
// 地址：0xad1c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ad1c8(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;

  if (param_6 != 2) {
    if (param_6 != 0) {
      iVar1 = -param_2;
      uVar5 = (uint)*param_1;
      uVar7 = (uint)param_1[iVar1];
      iVar3 = param_2 * -2;
      iVar4 = uVar7 - uVar5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = param_1[iVar3] - uVar7;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = param_1[param_2] - uVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar6 = -param_5;
            iVar4 = (int)((((uVar5 - uVar7) * 3 + (uint)param_1[iVar3]) - (uint)param_1[param_2]) +
                         4) >> 3;
            if ((-iVar4 == param_5 || iVar6 < iVar4) && (iVar6 = param_5, iVar4 <= param_5)) {
              iVar6 = iVar4;
            }
            uVar7 = uVar7 + iVar6;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar1] = (byte)uVar7;
            uVar7 = (uint)*param_1 - iVar6;
            if ((uVar7 & 0xffffff00) == 0) {
              *param_1 = (byte)uVar7;
            }
            else {
              *param_1 = (byte)((int)(iVar6 - (uint)*param_1) >> 0x1f);
            }
          }
        }
      }
      uVar5 = (uint)param_1[1];
      uVar7 = (uint)param_1[iVar1 + 1];
      iVar4 = uVar7 - uVar5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = param_1[iVar3 + 1] - uVar7;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = param_1[param_2 + 1] - uVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar6 = -param_5;
            iVar4 = (int)((((uint)param_1[iVar3 + 1] + (uVar5 - uVar7) * 3) -
                          (uint)param_1[param_2 + 1]) + 4) >> 3;
            if ((-iVar4 == param_5 || iVar6 < iVar4) && (iVar6 = param_5, iVar4 <= param_5)) {
              iVar6 = iVar4;
            }
            uVar7 = uVar7 + iVar6;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar1 + 1] = (byte)uVar7;
            uVar7 = (uint)param_1[1] - iVar6;
            if ((uVar7 & 0xffffff00) == 0) {
              param_1[1] = (byte)uVar7;
            }
            else {
              param_1[1] = (byte)((int)(iVar6 - (uint)param_1[1]) >> 0x1f);
            }
          }
        }
      }
      uVar5 = (uint)param_1[2];
      uVar7 = (uint)param_1[iVar1 + 2];
      iVar4 = uVar7 - uVar5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = param_1[iVar3 + 2] - uVar7;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = param_1[param_2 + 2] - uVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar6 = -param_5;
            iVar4 = (int)((((uint)param_1[iVar3 + 2] + (uVar5 - uVar7) * 3) -
                          (uint)param_1[param_2 + 2]) + 4) >> 3;
            if ((-iVar4 == param_5 || iVar6 < iVar4) && (iVar6 = param_5, iVar4 <= param_5)) {
              iVar6 = iVar4;
            }
            uVar7 = uVar7 + iVar6;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar1 + 2] = (byte)uVar7;
            uVar7 = (uint)param_1[2] - iVar6;
            if ((uVar7 & 0xffffff00) == 0) {
              param_1[2] = (byte)uVar7;
            }
            else {
              param_1[2] = (byte)((int)(iVar6 - (uint)param_1[2]) >> 0x1f);
            }
          }
        }
      }
      uVar5 = (uint)param_1[3];
      uVar7 = (uint)param_1[iVar1 + 3];
      iVar4 = uVar7 - uVar5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = param_1[iVar3 + 3] - uVar7;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = param_1[param_2 + 3] - uVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar4 = -param_5;
            iVar3 = (int)((((uVar5 - uVar7) * 3 + (uint)param_1[iVar3 + 3]) -
                          (uint)param_1[param_2 + 3]) + 4) >> 3;
            if ((-iVar3 == param_5 || iVar4 < iVar3) && (iVar4 = param_5, iVar3 <= param_5)) {
              iVar4 = iVar3;
            }
            uVar7 = uVar7 + iVar4;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar1 + 3] = (byte)uVar7;
            uVar7 = (uint)param_1[3] - iVar4;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)(iVar4 - (uint)param_1[3]) >> 0x1f;
            }
            param_1[3] = (byte)uVar7;
          }
        }
      }
    }
    if (param_7 != 0) {
      iVar1 = -param_2;
      uVar5 = (uint)param_1[4];
      uVar7 = (uint)param_1[iVar1 + 4];
      iVar3 = param_2 * -2;
      iVar4 = uVar7 - uVar5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = param_1[iVar3 + 4] - uVar7;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = param_1[param_2 + 4] - uVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar6 = -param_5;
            iVar4 = (int)((((uint)param_1[iVar3 + 4] + (uVar5 - uVar7) * 3) -
                          (uint)param_1[param_2 + 4]) + 4) >> 3;
            if ((-iVar4 == param_5 || iVar6 < iVar4) && (iVar6 = param_5, iVar4 <= param_5)) {
              iVar6 = iVar4;
            }
            uVar7 = uVar7 + iVar6;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar1 + 4] = (byte)uVar7;
            uVar7 = (uint)param_1[4] - iVar6;
            if ((uVar7 & 0xffffff00) == 0) {
              param_1[4] = (byte)uVar7;
            }
            else {
              param_1[4] = (byte)((int)(iVar6 - (uint)param_1[4]) >> 0x1f);
            }
          }
        }
      }
      uVar5 = (uint)param_1[5];
      uVar7 = (uint)param_1[iVar1 + 5];
      iVar4 = uVar7 - uVar5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = param_1[iVar3 + 5] - uVar7;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = param_1[param_2 + 5] - uVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar6 = -param_5;
            iVar4 = (int)((((uint)param_1[iVar3 + 5] + (uVar5 - uVar7) * 3) -
                          (uint)param_1[param_2 + 5]) + 4) >> 3;
            if ((-iVar4 == param_5 || iVar6 < iVar4) && (iVar6 = param_5, iVar4 <= param_5)) {
              iVar6 = iVar4;
            }
            uVar7 = uVar7 + iVar6;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar1 + 5] = (byte)uVar7;
            uVar7 = (uint)param_1[5] - iVar6;
            if ((uVar7 & 0xffffff00) == 0) {
              param_1[5] = (byte)uVar7;
            }
            else {
              param_1[5] = (byte)((int)(iVar6 - (uint)param_1[5]) >> 0x1f);
            }
          }
        }
      }
      uVar5 = (uint)param_1[6];
      uVar7 = (uint)param_1[iVar1 + 6];
      iVar4 = uVar7 - uVar5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = param_1[iVar3 + 6] - uVar7;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = param_1[param_2 + 6] - uVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar6 = -param_5;
            iVar4 = (int)((((uint)param_1[iVar3 + 6] + (uVar5 - uVar7) * 3) -
                          (uint)param_1[param_2 + 6]) + 4) >> 3;
            if ((-iVar4 == param_5 || iVar6 < iVar4) && (iVar6 = param_5, iVar4 <= param_5)) {
              iVar6 = iVar4;
            }
            uVar7 = uVar7 + iVar6;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar1 + 6] = (byte)uVar7;
            uVar7 = (uint)param_1[6] - iVar6;
            if ((uVar7 & 0xffffff00) == 0) {
              param_1[6] = (byte)uVar7;
            }
            else {
              param_1[6] = (byte)((int)(iVar6 - (uint)param_1[6]) >> 0x1f);
            }
          }
        }
      }
      uVar5 = (uint)param_1[7];
      uVar7 = (uint)param_1[iVar1 + 7];
      iVar4 = uVar7 - uVar5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_3) {
        iVar4 = param_1[iVar3 + 7] - uVar7;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar4 = param_1[param_2 + 7] - uVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < param_4) {
            iVar4 = -param_5;
            iVar3 = (int)((((uVar5 - uVar7) * 3 + (uint)param_1[iVar3 + 7]) -
                          (uint)param_1[param_2 + 7]) + 4) >> 3;
            if ((-iVar3 == param_5 || iVar4 < iVar3) && (iVar4 = param_5, iVar3 <= param_5)) {
              iVar4 = iVar3;
            }
            uVar7 = uVar7 + iVar4;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)-uVar7 >> 0x1f;
            }
            param_1[iVar1 + 7] = (byte)uVar7;
            uVar7 = (uint)param_1[7] - iVar4;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (int)(iVar4 - (uint)param_1[7]) >> 0x1f;
            }
            param_1[7] = (byte)uVar7;
          }
        }
      }
    }
    return;
  }
  iVar1 = (param_3 >> 2) + 2;
  pbVar2 = param_1 + -1;
  pbVar8 = param_1 + -param_2;
  do {
    uVar7 = (uint)*pbVar8;
    pbVar2 = pbVar2 + 1;
    uVar5 = (uint)*pbVar2;
    iVar3 = uVar7 - uVar5;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar3 < param_3) {
      bVar9 = pbVar2[param_2 * -2];
      iVar4 = bVar9 - uVar7;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        iVar4 = pbVar2[param_2] - uVar5;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          iVar6 = uVar7 + uVar5 + 2;
          iVar4 = pbVar2[param_2 * -3] - uVar7;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar3 < iVar1 && iVar4 < param_4) {
            bVar9 = (byte)((bVar9 + uVar7 + iVar6 & 0x3ff) >> 2);
          }
          else {
            bVar9 = (byte)(((short)(ushort)bVar9 * 2 + iVar6 & 0x3ffU) >> 2);
          }
          *pbVar8 = bVar9;
          iVar3 = pbVar2[param_2 * 2] - uVar5;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < param_4) {
            iVar3 = uVar5 - uVar7;
            if (iVar3 < 0) {
              iVar3 = -iVar3;
            }
            if (iVar3 < iVar1) {
              *pbVar2 = (byte)((int)(iVar6 + uVar5 + pbVar2[param_2]) >> 2);
              goto LAB_000ad7a4;
            }
          }
          *pbVar2 = (byte)((short)(ushort)pbVar2[param_2] * 2 + iVar6 >> 2);
        }
      }
    }
LAB_000ad7a4:
    pbVar8 = pbVar8 + 1;
    if (param_1 + 7 == pbVar2) {
      return;
    }
  } while( true );
}
