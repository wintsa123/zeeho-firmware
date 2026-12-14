// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00148a44
// 地址：0x148a44
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00148a44(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  pcVar1 = (char *)(param_5 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    iVar2 = (int)*pcVar1;
    if (iVar2 < 0) {
      param_1 = param_1 + param_2 * 2;
    }
    else {
      uVar3 = (uint)param_1[-1];
      uVar5 = (uint)*param_1;
      iVar8 = uVar3 - uVar5;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < param_3) {
        uVar9 = (uint)param_1[-2];
        iVar8 = uVar9 - uVar3;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < param_4) {
          uVar10 = (uint)param_1[1];
          iVar8 = uVar10 - uVar5;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 < param_4) {
            iVar8 = param_1[-3] - uVar3;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar8 < param_4) {
              if (iVar2 != 0) {
                iVar8 = -iVar2;
                iVar6 = ((uint)param_1[-3] + (uVar3 + uVar5 + 1 >> 1) >> 1) - uVar9;
                if ((iVar8 <= iVar6) && (iVar8 = iVar6, iVar2 <= iVar6)) {
                  iVar8 = iVar2;
                }
                param_1[-2] = (char)iVar8 + param_1[-2];
              }
              iVar8 = iVar2 + 1;
            }
            else {
              iVar8 = iVar2;
            }
            iVar6 = param_1[2] - uVar5;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar6 < param_4) {
              if (iVar2 != 0) {
                iVar6 = -iVar2;
                iVar7 = ((uint)param_1[2] + (uVar3 + uVar5 + 1 >> 1) >> 1) - uVar10;
                if ((iVar6 <= iVar7) && (iVar6 = iVar7, iVar2 <= iVar7)) {
                  iVar6 = iVar2;
                }
                param_1[1] = (char)iVar6 + param_1[1];
              }
              iVar8 = iVar8 + 1;
            }
            iVar6 = (int)((uVar9 - uVar10) + (uVar5 - uVar3) * 4 + 4) >> 3;
            iVar7 = -iVar8;
            if ((-iVar6 == iVar8 || -iVar8 < iVar6) && (iVar7 = iVar8, iVar6 <= iVar8)) {
              iVar7 = iVar6;
            }
            uVar3 = uVar3 + iVar7;
            uVar9 = uVar5 - iVar7;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (int)-uVar3 >> 0x1f;
            }
            bVar11 = (uVar9 & 0xffffff00) != 0;
            if (bVar11) {
              uVar9 = iVar7 - uVar5;
            }
            param_1[-1] = (byte)uVar3;
            if (bVar11) {
              uVar9 = (int)uVar9 >> 0x1f;
            }
            *param_1 = (byte)uVar9;
          }
        }
      }
      pbVar4 = param_1 + param_2;
      uVar5 = (uint)param_1[param_2];
      uVar3 = (uint)pbVar4[-1];
      iVar8 = uVar3 - uVar5;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < param_3) {
        uVar9 = (uint)pbVar4[-2];
        iVar8 = uVar9 - uVar3;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < param_4) {
          uVar10 = (uint)pbVar4[1];
          iVar8 = uVar10 - uVar5;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 < param_4) {
            iVar8 = pbVar4[-3] - uVar3;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar8 < param_4) {
              if (iVar2 != 0) {
                iVar8 = -iVar2;
                iVar6 = ((uint)pbVar4[-3] + (uVar3 + uVar5 + 1 >> 1) >> 1) - uVar9;
                if ((iVar8 <= iVar6) && (iVar8 = iVar6, iVar2 <= iVar6)) {
                  iVar8 = iVar2;
                }
                pbVar4[-2] = (char)iVar8 + pbVar4[-2];
              }
              iVar8 = iVar2 + 1;
            }
            else {
              iVar8 = iVar2;
            }
            iVar6 = pbVar4[2] - uVar5;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar6 < param_4) {
              if (iVar2 != 0) {
                iVar6 = -iVar2;
                iVar7 = ((uint)pbVar4[2] + (uVar3 + uVar5 + 1 >> 1) >> 1) - uVar10;
                if ((iVar6 <= iVar7) && (iVar6 = iVar2, iVar7 <= iVar2)) {
                  iVar6 = iVar7;
                }
                pbVar4[1] = (char)iVar6 + pbVar4[1];
              }
              iVar8 = iVar8 + 1;
            }
            iVar2 = (int)((uVar9 - uVar10) + (uVar5 - uVar3) * 4 + 4) >> 3;
            iVar6 = -iVar8;
            if ((-iVar2 == iVar8 || -iVar8 < iVar2) && (iVar6 = iVar8, iVar2 <= iVar8)) {
              iVar6 = iVar2;
            }
            uVar3 = uVar3 + iVar6;
            uVar9 = uVar5 - iVar6;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (int)-uVar3 >> 0x1f;
            }
            bVar11 = (uVar9 & 0xffffff00) != 0;
            if (bVar11) {
              uVar9 = iVar6 - uVar5;
            }
            pbVar4[-1] = (byte)uVar3;
            if (bVar11) {
              uVar9 = (int)uVar9 >> 0x1f;
            }
            *pbVar4 = (byte)uVar9;
          }
        }
      }
      param_1 = pbVar4 + param_2;
    }
  } while ((char *)(param_5 + 3) != pcVar1);
  return;
}
