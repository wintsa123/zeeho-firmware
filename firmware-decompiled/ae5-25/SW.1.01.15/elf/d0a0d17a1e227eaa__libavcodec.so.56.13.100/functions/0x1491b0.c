// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_001491b0
// 地址：0x1491b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001491b0(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;

  pbVar8 = param_1 + 8;
  pcVar1 = (char *)(param_5 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    iVar2 = (int)*pcVar1;
    if (0 < iVar2) {
      uVar4 = (uint)param_1[-param_2];
      uVar5 = (uint)*param_1;
      iVar6 = uVar4 - uVar5;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar6 < param_3) {
        iVar6 = param_1[param_2 * -2] - uVar4;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar6 < param_4) {
          iVar6 = param_1[param_2] - uVar5;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar6 < param_4) {
            iVar6 = (int)(((uint)param_1[param_2 * -2] - (uint)param_1[param_2]) +
                          (uVar5 - uVar4) * 4 + 4) >> 3;
            iVar7 = -iVar2;
            if ((-iVar6 == iVar2 || -iVar2 < iVar6) && (iVar7 = iVar6, iVar2 <= iVar6)) {
              iVar7 = iVar2;
            }
            uVar4 = uVar4 + iVar7;
            uVar3 = uVar5 - iVar7;
            if ((uVar4 & 0xffffff00) != 0) {
              uVar4 = (int)-uVar4 >> 0x1f;
            }
            bVar9 = (uVar3 & 0xffffff00) != 0;
            if (bVar9) {
              uVar3 = iVar7 - uVar5;
            }
            param_1[-param_2] = (byte)uVar4;
            if (bVar9) {
              uVar3 = (int)uVar3 >> 0x1f;
            }
            *param_1 = (byte)uVar3;
          }
        }
      }
      uVar4 = (uint)param_1[1 - param_2];
      uVar5 = (uint)param_1[1];
      iVar6 = uVar4 - uVar5;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar6 < param_3) {
        iVar6 = param_1[param_2 * -2 + 1] - uVar4;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar6 < param_4) {
          iVar6 = param_1[param_2 + 1] - uVar5;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar6 < param_4) {
            iVar7 = -iVar2;
            iVar6 = (int)(((uint)param_1[param_2 * -2 + 1] - (uint)param_1[param_2 + 1]) +
                          (uVar5 - uVar4) * 4 + 4) >> 3;
            if ((-iVar6 == iVar2 || iVar7 < iVar6) && (iVar7 = iVar2, iVar6 <= iVar2)) {
              iVar7 = iVar6;
            }
            uVar4 = uVar4 + iVar7;
            uVar3 = uVar5 - iVar7;
            if ((uVar4 & 0xffffff00) != 0) {
              uVar4 = (int)-uVar4 >> 0x1f;
            }
            bVar9 = (uVar3 & 0xffffff00) != 0;
            if (bVar9) {
              uVar3 = iVar7 - uVar5;
            }
            param_1[1 - param_2] = (byte)uVar4;
            if (bVar9) {
              uVar3 = (int)uVar3 >> 0x1f;
            }
            param_1[1] = (byte)uVar3;
          }
        }
      }
    }
    param_1 = param_1 + 2;
  } while (pbVar8 != param_1);
  return;
}
