// 功能：实现 qt_memrotate90：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate90
// 地址：0x41b74c0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate90(unsigned short const*, int, int, int, unsigned short*, int) */

void qt_memrotate90(ushort *param_1,int param_2,int param_3,int param_4,ushort *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  ushort *local_88;
  int local_84;
  ushort *local_7c;
  ushort *local_78;
  ushort *local_6c;

  uVar16 = param_2 & 0x1f;
  uVar10 = (uint)param_4 >> 1;
  iVar17 = param_2 + -1;
  iVar18 = 0;
  uVar7 = ((uint)param_5 & 3) >> 1;
  uVar14 = (uint)param_6 >> 1;
  local_88 = param_5;
  if ((uint)param_3 <= uVar7) {
    uVar7 = param_3;
  }
  uVar15 = param_3 - uVar7;
  uVar8 = uVar15 & 0x1f;
  if (-1 < (int)-uVar15) {
    uVar8 = -(-uVar15 & 0x1f);
  }
  uVar12 = uVar8 & 1;
  if ((int)uVar8 < 0) {
    uVar12 = -uVar12;
  }
  if (-1 < -param_2) {
    uVar16 = -(-param_2 & 0x1fU);
  }
  if (param_2 < 0) {
    param_2 = param_2 + 0x1f;
  }
  if ((int)uVar15 < 0) {
    uVar15 = uVar15 + 0x1f;
  }
  uVar12 = param_3 - uVar12;
  for (; iVar18 < (int)((uint)(0 < (int)uVar16) + (param_2 >> 5)); iVar18 = iVar18 + 1) {
    uVar11 = iVar17 - 0x20U & ~((int)(iVar17 - 0x20U) >> 0x1f);
    if (uVar7 != 0) {
      puVar5 = param_5;
      for (iVar9 = iVar17; (int)uVar11 <= iVar9; iVar9 = iVar9 + -1) {
        *puVar5 = param_1[iVar9];
        puVar5 = puVar5 + uVar14;
      }
    }
    local_78 = param_1 + uVar7 * uVar10 + iVar17;
    uVar2 = uVar7;
    for (local_84 = 0; local_84 < (int)((uint)(1 < (int)uVar8) + ((int)uVar15 >> 5));
        local_84 = local_84 + 1) {
      uVar3 = uVar2 + 0x20;
      uVar4 = uVar12;
      if ((int)uVar3 <= (int)uVar12) {
        uVar4 = uVar3;
      }
      local_7c = local_88 + uVar2;
      puVar5 = local_78;
      for (iVar9 = iVar17; (int)uVar11 <= iVar9; iVar9 = iVar9 + -1) {
        local_6c = local_7c;
        iVar1 = 0;
        for (uVar19 = uVar2; (int)uVar19 < (int)uVar4; uVar19 = uVar19 + 2) {
          *(uint *)local_6c =
               CONCAT22(*(undefined2 *)((int)puVar5 + iVar1 + uVar10 * 2),
                        *(undefined2 *)((int)puVar5 + iVar1));
          iVar1 = iVar1 + uVar10 * 4;
          local_6c = local_6c + 2;
        }
        puVar5 = puVar5 + -1;
        local_7c = local_7c + uVar14;
      }
      local_78 = local_78 + uVar10 * 0x20;
      uVar2 = uVar3;
    }
    if ((uVar8 & 1) != 0) {
      puVar5 = param_5 + uVar12;
      for (iVar9 = iVar17; (int)uVar11 <= iVar9; iVar9 = iVar9 + -1) {
        puVar13 = puVar5 + -1;
        puVar6 = param_1 + uVar12 * uVar10 + iVar9;
        for (uVar2 = uVar12; (int)uVar2 < param_3; uVar2 = uVar2 + 1) {
          puVar13 = puVar13 + 1;
          *puVar13 = *puVar6;
          puVar6 = puVar6 + uVar10;
        }
        puVar5 = puVar5 + uVar14;
      }
    }
    iVar17 = iVar17 + -0x20;
    local_88 = local_88 + uVar14 * 0x20;
    param_5 = param_5 + uVar14 * 0x20;
  }
  return;
}
