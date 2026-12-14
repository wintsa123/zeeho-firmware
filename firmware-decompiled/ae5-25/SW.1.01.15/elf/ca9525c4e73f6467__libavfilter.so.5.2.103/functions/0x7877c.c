// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007877c
// 地址：0x7877c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0007877c(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  ushort *local_90;
  ushort *local_8c;
  undefined2 *local_84;
  ushort *local_80;
  ushort *local_7c;
  ushort *local_78;
  ushort *local_74;
  ushort *local_70;
  ushort *local_6c;
  ushort *local_68;
  ushort *local_64;
  ushort *local_60;
  ushort *local_5c;
  ushort *local_58;

  iVar7 = param_3;
  iVar16 = param_4;
  if (param_8 != 0) {
    iVar7 = param_2;
    iVar16 = param_3;
  }
  param_7 = param_7 / 2;
  param_6 = param_6 / 2;
  if (0 < param_5) {
    iVar12 = param_6 * 2;
    iVar10 = param_7 * 2;
    local_8c = (ushort *)(iVar7 + -2);
    local_90 = (ushort *)(iVar16 + -2);
    iVar7 = iVar10 + -2;
    local_58 = (ushort *)(param_2 + iVar7);
    local_5c = (ushort *)(param_4 + iVar7);
    local_80 = (ushort *)(param_3 + iVar7);
    local_70 = (ushort *)(param_3 + iVar10 + -6);
    local_7c = (ushort *)(param_3 + iVar12 + -6);
    local_64 = (ushort *)(param_3 + iVar12 + -4);
    local_78 = (ushort *)(param_3 + iVar12 + 2);
    local_68 = (ushort *)(param_3 + iVar10);
    local_6c = (ushort *)(param_3 + iVar12);
    local_60 = (ushort *)(param_3 + iVar10 + -4);
    local_84 = param_1;
    local_74 = local_80;
    do {
      while( true ) {
        local_80 = local_80 + 1;
        uVar6 = (uint)*local_80;
        local_58 = local_58 + 1;
        local_5c = local_5c + 1;
        iVar16 = *local_58 - uVar6;
        local_60 = local_60 + 1;
        uVar13 = (uint)*local_60;
        iVar10 = *local_5c - uVar6;
        local_64 = local_64 + 1;
        uVar3 = (uint)*local_64;
        uVar2 = (uint)local_80[param_6 - param_7];
        iVar7 = local_58[param_6 - param_7] - uVar2;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar12 = local_5c[param_6 - param_7] - uVar2;
        local_8c = local_8c + 1;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        iVar16 = iVar7 + iVar16 >> 1;
        local_90 = local_90 + 1;
        iVar10 = iVar10 + iVar12 >> 1;
        local_68 = local_68 + 1;
        uVar8 = (uint)*local_68;
        local_6c = local_6c + 1;
        uVar9 = (uint)*local_6c;
        local_78 = local_78 + 1;
        uVar15 = (uint)*local_78;
        local_70 = local_70 + 1;
        uVar11 = (uint)*local_70;
        uVar14 = (int)(uVar13 - uVar3) >> 0x1f;
        local_74 = local_74 + 1;
        iVar7 = uVar6 - uVar2;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar17 = *local_74 - uVar15;
        iVar12 = (uint)*local_8c - (uint)*local_90;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        iVar4 = uVar8 - uVar9;
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar1 = (int)((uint)*local_90 + (uint)*local_8c) >> 1;
        if (iVar16 < iVar10) {
          iVar16 = iVar10;
        }
        iVar4 = iVar4 + ((uVar13 - uVar3 ^ uVar14) - uVar14) + iVar7 + -1;
        iVar7 = uVar11 - uVar2;
        iVar10 = uVar13 - uVar9;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        iVar17 = iVar10 + iVar7 + iVar17;
        if (iVar16 < iVar12 >> 1) {
          iVar16 = iVar12 >> 1;
        }
        if (iVar17 < iVar4) {
          iVar7 = uVar11 - uVar15;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          iVar10 = local_80[-3] - uVar9;
          iVar4 = uVar13 - local_80[(param_6 + 3) - param_7];
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar4 = iVar10 + iVar7 + iVar4;
          if (iVar4 < iVar17) {
            iVar7 = (int)(uVar11 + uVar15) >> 1;
          }
          else {
            iVar7 = (int)(uVar13 + uVar9) >> 1;
            iVar4 = iVar17;
          }
        }
        else {
          iVar7 = (int)(uVar6 + uVar2) >> 1;
        }
        local_7c = local_7c + 1;
        uVar13 = (uint)*local_7c;
        iVar10 = uVar8 - uVar3;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        uVar14 = (uint)local_80[2];
        iVar12 = uVar6 - uVar13;
        iVar17 = uVar14 - local_80[param_6 - param_7];
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        iVar17 = iVar12 + iVar10 + iVar17;
        if (iVar17 < iVar4) {
          iVar7 = uVar14 - uVar13;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          iVar12 = local_80[3] - uVar3;
          iVar10 = uVar8 - local_80[(param_6 + -3) - param_7];
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar7 + iVar10 + iVar12 < iVar17) {
            iVar7 = uVar13 + uVar14;
          }
          else {
            iVar7 = uVar3 + uVar8;
          }
          iVar7 = iVar7 >> 1;
        }
        if ((param_9 & 2) == 0) {
          iVar17 = ((uint)local_90[param_7 * 2] + (uint)local_8c[param_7 * 2] >> 1) - uVar6;
          iVar10 = ((uint)local_90[param_6 * 2] + (uint)local_8c[param_6 * 2] >> 1) - uVar2;
          iVar12 = iVar17;
          if (iVar10 <= iVar17) {
            iVar12 = iVar10;
          }
          if (uVar2 < uVar6) {
            iVar4 = iVar1 - uVar6;
            if (iVar12 < (int)(iVar1 - uVar2)) {
              iVar12 = iVar1 - uVar2;
            }
          }
          else {
            iVar4 = iVar1 - uVar2;
            if (iVar12 < (int)(iVar1 - uVar6)) {
              iVar12 = iVar1 - uVar6;
            }
          }
          if (iVar10 < iVar17) {
            iVar10 = iVar17;
          }
          if (iVar4 <= iVar10) {
            iVar10 = iVar4;
          }
          iVar17 = -iVar12;
          if (-iVar12 < iVar10) {
            iVar17 = iVar10;
          }
          if (iVar16 < iVar17) {
            iVar16 = iVar17;
          }
        }
        if (iVar7 <= iVar16 + iVar1) break;
        puVar5 = local_84 + 1;
        *local_84 = (short)(iVar16 + iVar1);
        local_84 = puVar5;
        if (puVar5 == param_1 + param_5) {
          return;
        }
      }
      iVar10 = iVar1 - iVar16;
      if (iVar1 - iVar16 < iVar7) {
        iVar10 = iVar7;
      }
      puVar5 = local_84 + 1;
      *local_84 = (short)iVar10;
      local_84 = puVar5;
    } while (puVar5 != param_1 + param_5);
  }
  return;
}
