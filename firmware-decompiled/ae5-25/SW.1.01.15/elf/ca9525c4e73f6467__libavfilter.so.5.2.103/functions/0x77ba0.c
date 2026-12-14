// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077ba0
// 地址：0x77ba0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00077ba0(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  byte *local_50;
  byte *local_4c;
  undefined1 *local_44;
  byte *local_40;
  byte *local_3c;

  if (param_8 == 0) {
    iVar11 = param_4;
    iVar5 = param_3;
  }
  else {
    iVar11 = param_3;
    iVar5 = param_2;
  }
  if (0 < param_5) {
    local_50 = (byte *)(iVar11 + -1);
    local_4c = (byte *)(iVar5 + -1);
    iVar11 = param_7 + -1;
    local_40 = (byte *)(param_4 + iVar11);
    local_3c = (byte *)(param_2 + iVar11);
    pbVar15 = (byte *)(param_3 + param_6 + -1);
    pbVar16 = (byte *)(param_3 + iVar11);
    local_44 = param_1;
    do {
      while( true ) {
        pbVar1 = pbVar16 + 1;
        uVar9 = (uint)*pbVar1;
        local_40 = local_40 + 1;
        pbVar2 = pbVar15 + 1;
        uVar3 = (uint)*pbVar2;
        uVar13 = (uint)*pbVar16;
        local_3c = local_3c + 1;
        iVar5 = local_40[param_6 - param_7] - uVar3;
        iVar17 = *local_40 - uVar9;
        local_4c = local_4c + 1;
        uVar12 = (uint)*pbVar15;
        iVar7 = uVar9 - uVar3;
        iVar11 = local_3c[param_6 - param_7] - uVar3;
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        local_50 = local_50 + 1;
        uVar19 = (uint)pbVar16[-1];
        iVar4 = *local_3c - uVar9;
        uVar14 = (uint)pbVar16[2];
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        uVar21 = (uint)pbVar15[2];
        iVar10 = uVar13 - uVar12;
        uVar18 = (uint)pbVar15[3];
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar6 = iVar5 + iVar17 >> 1;
        iVar17 = uVar14 - uVar21;
        iVar5 = (uint)*local_4c - (uint)*local_50;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        iVar20 = uVar13 - uVar21;
        iVar11 = iVar4 + iVar11 >> 1;
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        if (iVar20 < 0) {
          iVar20 = -iVar20;
        }
        iVar4 = uVar19 - uVar3;
        iVar5 = iVar5 >> 1;
        if (iVar6 < iVar11) {
          iVar6 = iVar11;
        }
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar17 = iVar7 + iVar10 + iVar17 + -1;
        iVar11 = uVar9 - uVar18;
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        iVar11 = iVar4 + iVar20 + iVar11;
        if (iVar6 < iVar5) {
          iVar6 = iVar5;
        }
        if (iVar17 <= iVar11) {
          iVar5 = uVar9 + uVar3;
        }
        iVar7 = (int)((uint)*local_50 + (uint)*local_4c) >> 1;
        if (iVar11 < iVar17) {
          iVar5 = uVar19 - uVar18;
          iVar4 = pbVar16[-2] - uVar21;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          iVar17 = uVar13 - pbVar15[4];
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          iVar17 = iVar4 + iVar5 + iVar17;
          if (iVar17 < iVar11) {
            iVar5 = (int)(uVar19 + uVar18) >> 1;
          }
          else {
            iVar5 = (int)(uVar13 + uVar21) >> 1;
            iVar17 = iVar11;
          }
        }
        else {
          iVar5 = iVar5 >> 1;
        }
        uVar13 = (uint)pbVar15[-1];
        iVar11 = uVar14 - uVar12;
        uVar19 = (uint)pbVar16[3];
        iVar4 = uVar9 - uVar13;
        iVar10 = uVar19 - uVar3;
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        iVar10 = iVar4 + iVar11 + iVar10;
        if (iVar10 < iVar17) {
          iVar11 = uVar19 - uVar13;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          iVar5 = uVar14 - pbVar15[-2];
          iVar17 = pbVar16[4] - uVar12;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          if (iVar5 + iVar11 + iVar17 < iVar10) {
            iVar5 = uVar13 + uVar19;
          }
          else {
            iVar5 = uVar12 + uVar14;
          }
          iVar5 = iVar5 >> 1;
        }
        if ((param_9 & 2) == 0) {
          iVar4 = ((uint)local_50[param_7 * 2] + (uint)local_4c[param_7 * 2] >> 1) - uVar9;
          iVar11 = ((uint)local_50[param_6 * 2] + (uint)local_4c[param_6 * 2] >> 1) - uVar3;
          iVar17 = iVar4;
          if (iVar11 <= iVar4) {
            iVar17 = iVar11;
          }
          if (uVar3 < uVar9) {
            iVar10 = iVar7 - uVar9;
            if (iVar17 < (int)(iVar7 - uVar3)) {
              iVar17 = iVar7 - uVar3;
            }
          }
          else {
            iVar10 = iVar7 - uVar3;
            if (iVar17 < (int)(iVar7 - uVar9)) {
              iVar17 = iVar7 - uVar9;
            }
          }
          if (iVar11 < iVar4) {
            iVar11 = iVar4;
          }
          if (iVar10 <= iVar11) {
            iVar11 = iVar10;
          }
          iVar4 = -iVar17;
          if (-iVar17 < iVar11) {
            iVar4 = iVar11;
          }
          if (iVar6 < iVar4) {
            iVar6 = iVar4;
          }
        }
        pbVar15 = pbVar2;
        pbVar16 = pbVar1;
        if (iVar5 <= iVar6 + iVar7) break;
        puVar8 = local_44 + 1;
        *local_44 = (char)(iVar6 + iVar7);
        local_44 = puVar8;
        if (puVar8 == param_1 + param_5) {
          return;
        }
      }
      iVar11 = iVar7 - iVar6;
      if (iVar7 - iVar6 < iVar5) {
        iVar11 = iVar5;
      }
      puVar8 = local_44 + 1;
      *local_44 = (char)iVar11;
      local_44 = puVar8;
    } while (puVar8 != param_1 + param_5);
  }
  return;
}
