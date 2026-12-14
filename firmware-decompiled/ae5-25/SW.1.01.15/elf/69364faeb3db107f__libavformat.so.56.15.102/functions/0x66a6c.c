// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00066b22、LAB_00066ac2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00066a6c
// 地址：0x66a6c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00066a6c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar8 = *(int *)(param_1 + 8);
  if (iVar8 < 1) {
    return 0;
  }
  pbVar10 = *(byte **)(param_1 + 4);
  uVar9 = 0;
  iVar12 = 0;
  uVar6 = *pbVar10 - 0x100;
  iVar11 = 0;
  iVar2 = 0;
  iVar13 = 0;
  local_2c = 0;
  local_34 = 0;
  local_30 = 0;
  local_38 = 0;
  iVar1 = 1;
  iVar5 = 0;
  pbVar7 = pbVar10;
  if (iVar8 != 1) {
    do {
      iVar4 = iVar1;
      uVar6 = (uint)pbVar7[1] + uVar6 * 0x100;
      if ((uVar6 & 0xffffff00) == 0x100) {
        if (uVar6 == 0x1b6) {
          local_2c = local_2c + 1;
LAB_00066b22:
          if ((uVar6 & 0x1e0) == 0x1c0) {
            local_34 = local_34 + 1;
            uVar9 = uVar6;
            goto LAB_00066ac2;
          }
        }
        else {
          if (0x1b6 < uVar6) {
            if (uVar6 == 0x1ba) {
              local_30 = local_30 + 1;
            }
            else if ((uVar6 & 0x1f0) == 0x1e0) {
              iVar11 = iVar11 + 1;
              uVar9 = uVar6;
              goto LAB_00066ac2;
            }
            goto LAB_00066b22;
          }
          if (uVar6 == 0x100) {
            iVar13 = iVar13 + 1;
            goto LAB_00066b22;
          }
          if (uVar6 == 0x1b3) {
            if ((int)((uint)pbVar7[8] << 0x1a) < 0) {
              if ((int)((uint)pbVar7[9] << 0x1e) < 0) {
                iVar5 = iVar5 + 0x41;
                if (iVar5 < iVar8) {
                  if ((int)((uint)pbVar7[0x49] << 0x1f) < 0) goto LAB_00066b9a;
                  goto LAB_00066ba0;
                }
              }
              else {
                iVar5 = iVar4;
                if ((int)((uint)pbVar7[9] << 0x1f) < 0) {
LAB_00066b9a:
                  iVar5 = iVar5 + 0x40;
                }
                if (iVar5 < iVar8) {
LAB_00066ba0:
                  if ((pbVar10[iVar5 + 10] == 0 && pbVar10[iVar5 + 9] == 0) &&
                      (pbVar10[iVar5 + 0xb] & 0xfe) == 0) {
                    iVar2 = iVar2 + 1;
                  }
                }
              }
            }
            goto LAB_00066b22;
          }
          if (0xae < uVar6 - 0x101) goto LAB_00066b22;
          if (uVar9 - 0x101 < 0xaf) {
            if (uVar9 <= uVar6) goto LAB_00066b5e;
LAB_00066bf6:
            iVar12 = iVar12 + 1;
          }
          else {
            if (uVar6 != 0x101) goto LAB_00066bf6;
LAB_00066b5e:
            local_38 = local_38 + 1;
          }
        }
        uVar9 = uVar6;
      }
      else {
      }
LAB_00066ac2:
      iVar1 = iVar4 + 1;
      iVar5 = iVar4;
      pbVar7 = pbVar7 + 1;
    } while (iVar4 + 1 != iVar8);
  }
  uVar3 = 0;
  if (iVar2 != 0) {
    if (iVar13 * 10 < iVar2 * 9) {
      return 0;
    }
    if (local_38 * 10 < iVar13 * 9) {
      return 0;
    }
    uVar3 = 0;
    if (((local_34 == 0 && local_2c == 0) && local_30 == 0) && iVar12 < local_38) {
      if (iVar11 == 0) {
        if (iVar13 < 2) {
          uVar3 = 0x19;
        }
        else {
          uVar3 = 0x33;
        }
      }
      else {
        uVar3 = 0xc;
      }
    }
  }
  return uVar3;
}
