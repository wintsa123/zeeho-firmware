// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00148734
// 地址：0x148734
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00148734(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *local_4c;
  int local_2c;

  local_4c = (char *)(param_5 + -1);
  do {
    local_4c = local_4c + 1;
    iVar12 = (int)*local_4c;
    if (-1 < iVar12) {
      iVar2 = -iVar12;
      pbVar6 = (byte *)(param_1 + -1);
      pbVar7 = (byte *)(param_1 - param_2);
      do {
        uVar5 = (uint)*pbVar7;
        pbVar6 = pbVar6 + 1;
        uVar4 = (uint)*pbVar6;
        iVar8 = uVar5 - uVar4;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < param_3) {
          uVar10 = (uint)pbVar6[param_2 * -2];
          iVar8 = uVar10 - uVar5;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 < param_4) {
            bVar3 = pbVar6[param_2];
            uVar9 = (uint)bVar3;
            iVar8 = uVar9 - uVar4;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar8 < param_4) {
              iVar8 = pbVar6[param_2 * -3] - uVar5;
              if (iVar8 < 0) {
                iVar8 = -iVar8;
              }
              bVar1 = pbVar6[param_2 * 2];
              iVar13 = iVar12;
              if (iVar8 < param_4) {
                if (iVar12 != 0) {
                  iVar13 = ((uint)pbVar6[param_2 * -3] + (uVar5 + uVar4 + 1 >> 1) >> 1) - uVar10;
                  iVar8 = iVar2;
                  if ((iVar2 <= iVar13) && (iVar8 = iVar13, iVar12 <= iVar13)) {
                    iVar8 = iVar12;
                  }
                  pbVar6[param_2 * -2] = (char)iVar8 + pbVar6[param_2 * -2];
                }
                iVar13 = iVar12 + 1;
              }
              iVar8 = bVar1 - uVar4;
              if (iVar8 < 0) {
                iVar8 = -iVar8;
              }
              if (iVar8 < param_4) {
                if (iVar12 != 0) {
                  iVar8 = ((uint)bVar1 + (uVar5 + uVar4 + 1 >> 1) >> 1) - uVar9;
                  local_2c = iVar2;
                  if ((iVar2 <= iVar8) && (local_2c = iVar8, iVar12 <= iVar8)) {
                    local_2c = iVar12;
                  }
                  pbVar6[param_2] = (char)local_2c + bVar3;
                }
                iVar13 = iVar13 + 1;
              }
              iVar11 = -iVar13;
              iVar8 = (int)((uVar10 - uVar9) + (uVar4 - uVar5) * 4 + 4) >> 3;
              if ((-iVar8 == iVar13 || iVar11 < iVar8) && (iVar11 = iVar8, iVar13 <= iVar8)) {
                iVar11 = iVar13;
              }
              uVar5 = uVar5 + iVar11;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (int)-uVar5 >> 0x1f;
              }
              *pbVar7 = (byte)uVar5;
              if ((uVar4 - iVar11 & 0xffffff00) == 0) {
                bVar3 = (byte)(uVar4 - iVar11);
              }
              else {
                bVar3 = (byte)((int)(iVar11 - uVar4) >> 0x1f);
              }
              *pbVar6 = bVar3;
            }
          }
        }
        pbVar7 = pbVar7 + 1;
      } while ((byte *)(param_1 + 3) != pbVar6);
    }
    param_1 = param_1 + 4;
  } while ((char *)(param_5 + 3) != local_4c);
  return;
}
