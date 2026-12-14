// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00371084
// 地址：0x371084
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00371084(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  byte *local_38;
  int local_34;

  pbVar9 = param_1 + param_2 * 2;
  iVar5 = param_2 * 4;
  local_38 = pbVar9 + param_2;
  pbVar11 = local_38 + param_2 * -2;
  local_34 = 4;
  do {
    uVar13 = (uint)pbVar9[-1];
    uVar12 = (uint)*pbVar9;
    uVar10 = uVar13 - uVar12;
    uVar7 = uVar10 * -5 + ((uint)pbVar9[-2] - (uint)pbVar9[1]) * 2 + 4;
    iVar8 = ((int)uVar7 >> 0x1f ^ (int)uVar7 >> 3) - ((int)uVar7 >> 0x1f);
    if (iVar8 < param_3) {
      iVar6 = (int)(((uint)pbVar9[-3] - (uint)pbVar9[-2]) * -5 + (pbVar9[-4] - uVar13) * 2 + 4) >> 3
      ;
      iVar3 = (int)(((uint)pbVar9[1] - (uint)pbVar9[2]) * -5 + (uVar12 - pbVar9[3]) * 2 + 4) >> 3;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 <= iVar6) {
        iVar6 = iVar3;
      }
      if (iVar6 < iVar8) {
        uVar4 = (int)uVar10 >> 0x1f;
        uVar10 = (int)((uVar10 ^ uVar4) - uVar4) >> 1;
        if (uVar10 != 0) {
          uVar2 = (iVar6 - iVar8) * 5;
          if (uVar4 == (int)(uVar7 ^ uVar2) >> 0x1f) {
            uVar7 = (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) >> 3;
            if ((int)uVar7 < (int)uVar10) {
              uVar10 = uVar7;
            }
            iVar8 = (uVar10 ^ uVar4) - uVar4;
            uVar12 = uVar12 + iVar8;
            if ((uVar13 - iVar8 & 0xffffff00) == 0) {
              bVar1 = (byte)(uVar13 - iVar8);
            }
            else {
              bVar1 = (byte)((int)(iVar8 - uVar13) >> 0x1f);
            }
            bVar14 = (uVar12 & 0xffffff00) != 0;
            if (bVar14) {
              uVar12 = -uVar12;
            }
            pbVar9[-1] = bVar1;
            if (bVar14) {
              uVar12 = (int)uVar12 >> 0x1f;
            }
            *pbVar9 = (byte)uVar12;
          }
          uVar13 = (uint)param_1[-1];
          uVar12 = (uint)*param_1;
          uVar10 = uVar13 - uVar12;
          uVar7 = uVar10 * -5 + ((uint)param_1[-2] - (uint)param_1[1]) * 2 + 4;
          iVar8 = ((int)uVar7 >> 0x1f ^ (int)uVar7 >> 3) - ((int)uVar7 >> 0x1f);
          if (iVar8 < param_3) {
            iVar6 = (int)(((uint)param_1[-3] - (uint)param_1[-2]) * -5 + (param_1[-4] - uVar13) * 2
                         + 4) >> 3;
            iVar3 = (int)(((uint)param_1[1] - (uint)param_1[2]) * -5 + (uVar12 - param_1[3]) * 2 + 4
                         ) >> 3;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar3 < 0) {
              iVar3 = -iVar3;
            }
            if (iVar6 <= iVar3) {
              iVar3 = iVar6;
            }
            if (iVar3 < iVar8) {
              uVar4 = (int)uVar10 >> 0x1f;
              uVar10 = (int)((uVar10 ^ uVar4) - uVar4) >> 1;
              if (uVar10 != 0) {
                uVar2 = (iVar3 - iVar8) * 5;
                if (uVar4 == (int)(uVar7 ^ uVar2) >> 0x1f) {
                  uVar7 = (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) >> 3;
                  if ((int)uVar7 < (int)uVar10) {
                    uVar10 = uVar7;
                  }
                  iVar8 = (uVar10 ^ uVar4) - uVar4;
                  uVar7 = uVar13 - iVar8;
                  uVar12 = uVar12 + iVar8;
                  if ((uVar7 & 0xffffff00) != 0) {
                    uVar7 = (int)(iVar8 - uVar13) >> 0x1f;
                  }
                  param_1[-1] = (byte)uVar7;
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (int)-uVar12 >> 0x1f;
                  }
                  *param_1 = (byte)uVar12;
                }
              }
            }
          }
          uVar13 = (uint)pbVar11[-1];
          uVar12 = (uint)*pbVar11;
          uVar10 = uVar13 - uVar12;
          uVar7 = uVar10 * -5 + ((uint)pbVar11[-2] - (uint)pbVar11[1]) * 2 + 4;
          iVar8 = ((int)uVar7 >> 0x1f ^ (int)uVar7 >> 3) - ((int)uVar7 >> 0x1f);
          if (iVar8 < param_3) {
            iVar6 = (int)(((uint)pbVar11[-3] - (uint)pbVar11[-2]) * -5 + (pbVar11[-4] - uVar13) * 2
                         + 4) >> 3;
            iVar3 = (int)(((uint)pbVar11[1] - (uint)pbVar11[2]) * -5 + (uVar12 - pbVar11[3]) * 2 + 4
                         ) >> 3;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar3 < 0) {
              iVar3 = -iVar3;
            }
            if (iVar6 <= iVar3) {
              iVar3 = iVar6;
            }
            if (iVar3 < iVar8) {
              uVar4 = (int)uVar10 >> 0x1f;
              uVar10 = (int)((uVar10 ^ uVar4) - uVar4) >> 1;
              if (uVar10 != 0) {
                uVar2 = (iVar3 - iVar8) * 5;
                if (uVar4 == (int)(uVar7 ^ uVar2) >> 0x1f) {
                  uVar7 = (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) >> 3;
                  if ((int)uVar7 < (int)uVar10) {
                    uVar10 = uVar7;
                  }
                  iVar8 = (uVar10 ^ uVar4) - uVar4;
                  uVar7 = uVar13 - iVar8;
                  uVar12 = uVar12 + iVar8;
                  if ((uVar7 & 0xffffff00) != 0) {
                    uVar7 = (int)(iVar8 - uVar13) >> 0x1f;
                  }
                  pbVar11[-1] = (byte)uVar7;
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (int)-uVar12 >> 0x1f;
                  }
                  *pbVar11 = (byte)uVar12;
                }
              }
            }
          }
          uVar13 = (uint)local_38[-1];
          uVar12 = (uint)*local_38;
          uVar7 = uVar13 - uVar12;
          uVar10 = uVar7 * -5 + ((uint)local_38[-2] - (uint)local_38[1]) * 2 + 4;
          iVar8 = ((int)uVar10 >> 0x1f ^ (int)uVar10 >> 3) - ((int)uVar10 >> 0x1f);
          if (iVar8 < param_3) {
            iVar6 = (int)(((uint)local_38[-3] - (uint)local_38[-2]) * -5 +
                          (local_38[-4] - uVar13) * 2 + 4) >> 3;
            iVar3 = (int)(((uint)local_38[1] - (uint)local_38[2]) * -5 + (uVar12 - local_38[3]) * 2
                         + 4) >> 3;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar3 < 0) {
              iVar3 = -iVar3;
            }
            if (iVar6 <= iVar3) {
              iVar3 = iVar6;
            }
            if (iVar3 < iVar8) {
              uVar4 = (int)uVar7 >> 0x1f;
              uVar7 = (int)((uVar7 ^ uVar4) - uVar4) >> 1;
              if (uVar7 != 0) {
                uVar2 = (iVar3 - iVar8) * 5;
                if (uVar4 == (int)(uVar10 ^ uVar2) >> 0x1f) {
                  uVar10 = (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) >> 3;
                  if ((int)uVar10 < (int)uVar7) {
                    uVar7 = uVar10;
                  }
                  iVar8 = (uVar7 ^ uVar4) - uVar4;
                  uVar7 = uVar13 - iVar8;
                  uVar12 = uVar12 + iVar8;
                  if ((uVar7 & 0xffffff00) != 0) {
                    uVar7 = (int)(iVar8 - uVar13) >> 0x1f;
                  }
                  local_38[-1] = (byte)uVar7;
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (int)-uVar12 >> 0x1f;
                  }
                  *local_38 = (byte)uVar12;
                }
              }
            }
          }
        }
      }
    }
    param_1 = param_1 + iVar5;
    pbVar9 = pbVar9 + iVar5;
    local_38 = local_38 + iVar5;
    pbVar11 = pbVar11 + iVar5;
    local_34 = local_34 + -1;
  } while (local_34 != 0);
  return;
}
