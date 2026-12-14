// 功能：实现 qt_memrotate90：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate90
// 地址：0x41b75112
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate90(unsigned char const*, int, int, int, unsigned char*, int) */

void qt_memrotate90(uchar *param_1,int param_2,int param_3,int param_4,uchar *param_5,int param_6)

{
  uchar uVar1;
  uint uVar2;
  uint uVar3;
  uchar *puVar4;
  byte *pbVar5;
  uchar *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uchar *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uchar *puVar21;
  int iVar22;
  int local_94;
  int local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  byte *local_80;
  uint *local_7c;
  int local_78;
  int local_74;
  uint *local_68;

  iVar22 = 0;
  local_90 = 0;
  uVar10 = (uint)param_5 & 3;
  if ((uint)param_3 <= ((uint)param_5 & 3)) {
    uVar10 = param_3;
  }
  uVar3 = param_3 - uVar10;
  uVar11 = uVar3 & 0x1f;
  if (-1 < (int)-uVar3) {
    uVar11 = -(-uVar3 & 0x1f);
  }
  uVar14 = uVar11 & 3;
  if (-1 < (int)-uVar11) {
    uVar14 = -(-uVar11 & 3);
  }
  uVar17 = param_2 & 0x1f;
  if (-1 < -param_2) {
    uVar17 = -(-param_2 & 0x1fU);
  }
  iVar18 = param_2;
  if (param_2 < 0) {
    iVar18 = param_2 + 0x1f;
  }
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 + 0x1f;
  }
  iVar19 = param_2 + -1;
  uVar14 = param_3 - uVar14;
  local_74 = -(int)param_5;
  puVar21 = param_5;
  for (; local_90 < (int)((uint)(0 < (int)uVar17) + (iVar18 >> 5)); local_90 = local_90 + 1) {
    uVar20 = iVar19 - 0x20U & ~((int)(iVar19 - 0x20U) >> 0x1f);
    if (uVar10 != 0) {
      puVar4 = puVar21;
      for (iVar12 = iVar19; (int)uVar20 <= iVar12; iVar12 = iVar12 + -1) {
        puVar15 = param_1 + iVar12;
        iVar7 = 0;
        do {
          uVar1 = *puVar15;
          puVar15 = puVar15 + param_4;
          puVar4[iVar7] = uVar1;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)uVar10);
        puVar4 = puVar4 + param_6;
      }
    }
    uVar13 = uVar10;
    local_78 = param_4 * uVar10;
    for (local_8c = 0; local_8c < (int)((uint)(3 < (int)uVar11) + ((int)uVar3 >> 5));
        local_8c = local_8c + 1) {
      uVar8 = uVar13 + 0x20;
      uVar9 = uVar14;
      if ((int)uVar8 <= (int)uVar14) {
        uVar9 = uVar8;
      }
      local_7c = (uint *)(param_5 + uVar13 + iVar22);
      for (local_94 = iVar19; (int)uVar20 <= local_94; local_94 = local_94 + -1) {
        local_68 = local_7c;
        pbVar5 = param_1 + local_94 + local_78;
        for (local_88 = uVar13; (int)local_88 < (int)uVar9; local_88 = local_88 + 4) {
          local_84 = (uint)*pbVar5;
          uVar16 = 8;
          local_80 = pbVar5;
          do {
            local_80 = local_80 + param_4;
            uVar2 = uVar16 & 0xff;
            uVar16 = uVar16 + 8;
            local_84 = local_84 | (uint)*local_80 << uVar2;
          } while (uVar16 != 0x20);
          *local_68 = local_84;
          pbVar5 = pbVar5 + param_4 * 4;
          local_68 = local_68 + 1;
        }
        local_7c = (uint *)((int)local_7c + param_6);
      }
      local_78 = local_78 + param_4 * 0x20;
      uVar13 = uVar8;
    }
    if ((uVar11 & 3) != 0) {
      puVar4 = puVar21 + uVar14;
      iVar12 = local_74;
      for (iVar7 = iVar19; (int)uVar20 <= iVar7; iVar7 = iVar7 + -1) {
        puVar6 = param_1 + iVar7 + uVar14 * param_4;
        for (puVar15 = puVar4; (int)(puVar15 + iVar12) < param_3; puVar15 = puVar15 + 1) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + param_4;
          *puVar15 = uVar1;
        }
        puVar4 = puVar4 + param_6;
        iVar12 = iVar12 - param_6;
      }
    }
    iVar19 = iVar19 + -0x20;
    local_74 = local_74 + param_6 * -0x20;
    iVar22 = iVar22 + param_6 * 0x20;
    puVar21 = puVar21 + param_6 * 0x20;
  }
  return;
}
