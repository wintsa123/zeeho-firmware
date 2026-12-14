// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00371480
// 地址：0x371480
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00371480(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_38;
  byte *local_34;

  pbVar12 = (byte *)(param_1 + param_2);
  pbVar8 = pbVar12 + param_2 * -2;
  local_34 = pbVar8 + param_2 * -3;
  local_44 = (byte *)(param_1 + param_2 * -2);
  iVar7 = param_1 + 4;
  local_38 = local_34 + param_2;
  local_3c = local_38 + param_2 * 6;
  local_40 = local_3c + -param_2;
  do {
    uVar10 = (uint)pbVar8[2];
    uVar2 = uVar10 - *(byte *)(iVar7 + -2);
    uVar3 = uVar2 * -5 + ((uint)local_44[2] - (uint)pbVar12[2]) * 2 + 4;
    iVar4 = ((int)uVar3 >> 0x1f ^ (int)uVar3 >> 3) - ((int)uVar3 >> 0x1f);
    if (iVar4 < param_3) {
      iVar6 = (int)(((uint)local_38[2] - (uint)local_44[2]) * -5 + (local_34[2] - uVar10) * 2 + 4)
              >> 3;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar11 = (int)(((uint)pbVar12[2] - (uint)local_40[2]) * -5 +
                     ((uint)*(byte *)(iVar7 + -2) - (uint)local_3c[2]) * 2 + 4) >> 3;
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      if (iVar11 <= iVar6) {
        iVar6 = iVar11;
      }
      if (iVar6 < iVar4) {
        uVar5 = (int)uVar2 >> 0x1f;
        uVar2 = (int)((uVar2 ^ uVar5) - uVar5) >> 1;
        if (uVar2 != 0) {
          uVar1 = (iVar6 - iVar4) * 5;
          if (uVar5 == (int)(uVar3 ^ uVar1) >> 0x1f) {
            uVar3 = (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) >> 3;
            if ((int)uVar3 < (int)uVar2) {
              uVar2 = uVar3;
            }
            iVar4 = (uVar2 ^ uVar5) - uVar5;
            if ((uVar10 - iVar4 & 0xffffff00) == 0) {
              bVar9 = (byte)(uVar10 - iVar4);
            }
            else {
              bVar9 = (byte)((int)(iVar4 - uVar10) >> 0x1f);
            }
            pbVar8[2] = bVar9;
            uVar2 = iVar4 + (uint)*(byte *)(iVar7 + -2);
            if ((uVar2 & 0xffffff00) != 0) {
              uVar2 = (int)-uVar2 >> 0x1f;
            }
            *(char *)(iVar7 + -2) = (char)uVar2;
          }
          uVar10 = (uint)*pbVar8;
          uVar2 = uVar10 - *(byte *)(iVar7 + -4);
          uVar3 = uVar2 * -5 + ((uint)*local_44 - (uint)*pbVar12) * 2 + 4;
          iVar4 = ((int)uVar3 >> 0x1f ^ (int)uVar3 >> 3) - ((int)uVar3 >> 0x1f);
          if (iVar4 < param_3) {
            iVar6 = (int)(((uint)*local_38 - (uint)*local_44) * -5 + (*local_34 - uVar10) * 2 + 4)
                    >> 3;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            iVar11 = (int)(((uint)*pbVar12 - (uint)*local_40) * -5 +
                           ((uint)*(byte *)(iVar7 + -4) - (uint)*local_3c) * 2 + 4) >> 3;
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar6 <= iVar11) {
              iVar11 = iVar6;
            }
            if (iVar11 < iVar4) {
              uVar5 = (int)uVar2 >> 0x1f;
              uVar2 = (int)((uVar2 ^ uVar5) - uVar5) >> 1;
              if (uVar2 != 0) {
                uVar1 = (iVar11 - iVar4) * 5;
                if (uVar5 == (int)(uVar3 ^ uVar1) >> 0x1f) {
                  uVar3 = (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) >> 3;
                  if ((int)uVar3 < (int)uVar2) {
                    uVar2 = uVar3;
                  }
                  iVar4 = (uVar2 ^ uVar5) - uVar5;
                  uVar2 = uVar10 - iVar4;
                  if ((uVar2 & 0xffffff00) != 0) {
                    uVar2 = (int)(iVar4 - uVar10) >> 0x1f;
                  }
                  *pbVar8 = (byte)uVar2;
                  uVar2 = iVar4 + (uint)*(byte *)(iVar7 + -4);
                  if ((uVar2 & 0xffffff00) != 0) {
                    uVar2 = (int)-uVar2 >> 0x1f;
                  }
                  *(char *)(iVar7 + -4) = (char)uVar2;
                }
              }
            }
          }
          uVar10 = (uint)pbVar8[1];
          uVar2 = uVar10 - *(byte *)(iVar7 + -3);
          uVar3 = uVar2 * -5 + ((uint)local_44[1] - (uint)pbVar12[1]) * 2 + 4;
          iVar4 = ((int)uVar3 >> 0x1f ^ (int)uVar3 >> 3) - ((int)uVar3 >> 0x1f);
          if (iVar4 < param_3) {
            iVar6 = (int)(((uint)local_38[1] - (uint)local_44[1]) * -5 + (local_34[1] - uVar10) * 2
                         + 4) >> 3;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            iVar11 = (int)(((uint)pbVar12[1] - (uint)local_40[1]) * -5 +
                           ((uint)*(byte *)(iVar7 + -3) - (uint)local_3c[1]) * 2 + 4) >> 3;
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar6 <= iVar11) {
              iVar11 = iVar6;
            }
            if (iVar11 < iVar4) {
              uVar5 = (int)uVar2 >> 0x1f;
              uVar2 = (int)((uVar2 ^ uVar5) - uVar5) >> 1;
              if (uVar2 != 0) {
                uVar1 = (iVar11 - iVar4) * 5;
                if (uVar5 == (int)(uVar3 ^ uVar1) >> 0x1f) {
                  uVar3 = (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) >> 3;
                  if ((int)uVar3 < (int)uVar2) {
                    uVar2 = uVar3;
                  }
                  iVar4 = (uVar2 ^ uVar5) - uVar5;
                  uVar2 = uVar10 - iVar4;
                  if ((uVar2 & 0xffffff00) != 0) {
                    uVar2 = (int)(iVar4 - uVar10) >> 0x1f;
                  }
                  pbVar8[1] = (byte)uVar2;
                  uVar2 = iVar4 + (uint)*(byte *)(iVar7 + -3);
                  if ((uVar2 & 0xffffff00) != 0) {
                    uVar2 = (int)-uVar2 >> 0x1f;
                  }
                  *(char *)(iVar7 + -3) = (char)uVar2;
                }
              }
            }
          }
          uVar10 = (uint)pbVar8[3];
          uVar2 = uVar10 - *(byte *)(iVar7 + -1);
          uVar3 = uVar2 * -5 + ((uint)local_44[3] - (uint)pbVar12[3]) * 2 + 4;
          iVar4 = ((int)uVar3 >> 0x1f ^ (int)uVar3 >> 3) - ((int)uVar3 >> 0x1f);
          if (iVar4 < param_3) {
            iVar6 = (int)(((uint)local_38[3] - (uint)local_44[3]) * -5 + (local_34[3] - uVar10) * 2
                         + 4) >> 3;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            iVar11 = (int)(((uint)pbVar12[3] - (uint)local_40[3]) * -5 +
                           ((uint)*(byte *)(iVar7 + -1) - (uint)local_3c[3]) * 2 + 4) >> 3;
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar6 <= iVar11) {
              iVar11 = iVar6;
            }
            if (iVar11 < iVar4) {
              uVar5 = (int)uVar2 >> 0x1f;
              uVar2 = (int)((uVar2 ^ uVar5) - uVar5) >> 1;
              if (uVar2 != 0) {
                uVar1 = (iVar11 - iVar4) * 5;
                if (uVar5 == (int)(uVar3 ^ uVar1) >> 0x1f) {
                  uVar3 = (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) >> 3;
                  if ((int)uVar3 < (int)uVar2) {
                    uVar2 = uVar3;
                  }
                  iVar4 = (uVar2 ^ uVar5) - uVar5;
                  uVar2 = uVar10 - iVar4;
                  if ((uVar2 & 0xffffff00) != 0) {
                    uVar2 = (int)(iVar4 - uVar10) >> 0x1f;
                  }
                  pbVar8[3] = (byte)uVar2;
                  uVar2 = iVar4 + (uint)*(byte *)(iVar7 + -1);
                  if ((uVar2 & 0xffffff00) != 0) {
                    uVar2 = (int)-uVar2 >> 0x1f;
                  }
                  *(char *)(iVar7 + -1) = (char)uVar2;
                }
              }
            }
          }
        }
      }
    }
    iVar7 = iVar7 + 4;
    pbVar12 = pbVar12 + 4;
    pbVar8 = pbVar8 + 4;
    local_44 = local_44 + 4;
    local_34 = local_34 + 4;
    local_38 = local_38 + 4;
    local_3c = local_3c + 4;
    local_40 = local_40 + 4;
  } while (iVar7 != param_1 + 0x14);
  return;
}
