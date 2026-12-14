// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ff。
// 名称：FUN_0015c3f4
// 地址：0x15c3f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015c3f4(undefined1 *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;

  if (param_2 == 0) {
    uVar11 = (uint)(byte)param_1[-param_4];
    uVar19 = uVar11;
  }
  else {
    uVar11 = (uint)(byte)param_1[-param_4];
    uVar19 = (uint)(byte)param_1[~param_4];
  }
  bVar3 = param_1[2 - param_4];
  bVar4 = param_1[1 - param_4];
  bVar5 = param_1[3 - param_4];
  bVar6 = param_1[6 - param_4];
  bVar1 = param_1[4 - param_4];
  bVar2 = param_1[5 - param_4];
  uVar17 = (uint)(byte)param_1[7 - param_4];
  iVar12 = (int)((short)(ushort)bVar4 * 2 + uVar11 + (uint)bVar3 + 2) >> 2;
  iVar20 = (int)((short)(ushort)bVar3 * 2 + (uint)bVar4 + (uint)bVar5 + 2) >> 2;
  iVar13 = (int)((short)(ushort)bVar5 * 2 + (uint)bVar3 + (uint)bVar1 + 2) >> 2;
  iVar14 = (int)((short)(ushort)bVar1 * 2 + (uint)bVar5 + (uint)bVar2 + 2) >> 2;
  iVar15 = (int)((short)(ushort)bVar2 * 2 + (uint)bVar1 + (uint)bVar6 + 2) >> 2;
  iVar16 = (int)((short)(ushort)bVar6 * 2 + (uint)bVar2 + uVar17 + 2) >> 2;
  if (param_3 == 0) {
    iVar23 = uVar17 * 2;
    iVar22 = uVar17 * 3;
    uVar21 = uVar17;
    iVar18 = iVar22;
    local_74 = uVar17;
    local_70 = uVar17;
    local_6c = uVar17;
    local_68 = uVar17;
    local_64 = uVar17;
    local_60 = uVar17;
    local_48 = iVar22;
    local_44 = iVar22;
    local_40 = iVar22;
    local_3c = iVar22;
    local_38 = iVar22;
  }
  else {
    bVar3 = param_1[8 - param_4];
    bVar5 = param_1[9 - param_4];
    bVar7 = param_1[0xc - param_4];
    bVar8 = param_1[0xd - param_4];
    bVar1 = param_1[0xe - param_4];
    bVar2 = param_1[10 - param_4];
    bVar9 = param_1[0xb - param_4];
    uVar21 = (int)((uint)bVar8 + (short)(ushort)bVar7 * 2 + (uint)bVar9 + 2) >> 2;
    local_74 = (int)((uint)bVar5 + (short)(ushort)bVar3 * 2 + uVar17 + 2) >> 2;
    uVar17 = (int)((short)(ushort)bVar5 * 2 + (uint)bVar3 + (uint)bVar2 + 2) >> 2;
    iVar23 = local_74 << 1;
    local_60 = (int)((uint)bVar7 + (short)(ushort)bVar9 * 2 + (uint)bVar2 + 2) >> 2;
    local_6c = (int)((short)(ushort)bVar2 * 2 + (uint)bVar5 + (uint)bVar9 + 2) >> 2;
    local_64 = (int)((short)(ushort)bVar8 * 2 + (uint)bVar7 + (uint)bVar1 + 2) >> 2;
    local_70 = (int)((uint)(byte)param_1[0xf - param_4] + (short)(ushort)bVar1 * 2 + (uint)bVar8 + 2
                    ) >> 2;
    iVar22 = local_74 + uVar17 * 2;
    iVar18 = (short)(ushort)(byte)param_1[7 - param_4] * 2 + (uint)bVar3;
    local_68 = (int)((short)(ushort)(byte)param_1[0xf - param_4] * 3 + (uint)bVar1 + 2) >> 2;
    local_48 = uVar17 + local_6c * 2;
    local_44 = local_6c + local_60 * 2;
    local_40 = local_60 + uVar21 * 2;
    local_3c = uVar21 + local_64 * 2;
    local_38 = local_64 + local_70 * 2;
  }
  iVar18 = (int)(iVar18 + (uint)bVar6 + 2) >> 2;
  *param_1 = (char)(((int)(uVar19 + uVar11 * 2 + (uint)bVar4 + 2) >> 2) + iVar12 * 2 + iVar20 + 2 >>
                   2);
  uVar10 = (undefined1)((iVar12 + iVar20 * 2 + iVar13 + 2U & 0x3ff) >> 2);
  param_1[1] = uVar10;
  param_1[param_4] = uVar10;
  uVar10 = (undefined1)((iVar20 + iVar13 * 2 + iVar14 + 2U & 0x3ff) >> 2);
  param_1[2] = uVar10;
  param_1[param_4 + 1] = uVar10;
  param_1[param_4 * 2] = uVar10;
  uVar10 = (undefined1)((iVar13 + iVar14 * 2 + iVar15 + 2U & 0x3ff) >> 2);
  param_1[3] = uVar10;
  param_1[param_4 + 2] = uVar10;
  param_1[param_4 * 2 + 1] = uVar10;
  param_1[param_4 * 3] = uVar10;
  uVar10 = (undefined1)((iVar14 + iVar15 * 2 + iVar16 + 2U & 0x3ff) >> 2);
  param_1[4] = uVar10;
  param_1[param_4 + 3] = uVar10;
  param_1[param_4 * 2 + 2] = uVar10;
  param_1[param_4 * 3 + 1] = uVar10;
  param_1[param_4 * 4] = uVar10;
  uVar10 = (undefined1)((iVar15 + iVar16 * 2 + iVar18 + 2U & 0x3ff) >> 2);
  param_1[5] = uVar10;
  param_1[param_4 + 4] = uVar10;
  param_1[param_4 * 2 + 3] = uVar10;
  param_1[param_4 * 3 + 2] = uVar10;
  param_1[param_4 * 4 + 1] = uVar10;
  param_1[param_4 * 5] = uVar10;
  uVar10 = (undefined1)((local_74 + iVar16 + iVar18 * 2 + 2 & 0x3ff) >> 2);
  param_1[6] = uVar10;
  param_1[param_4 + 5] = uVar10;
  param_1[param_4 * 2 + 4] = uVar10;
  param_1[param_4 * 3 + 3] = uVar10;
  param_1[param_4 * 4 + 2] = uVar10;
  param_1[param_4 * 5 + 1] = uVar10;
  param_1[param_4 * 6] = uVar10;
  uVar10 = (undefined1)((iVar23 + iVar18 + uVar17 + 2 & 0x3ff) >> 2);
  param_1[7] = uVar10;
  param_1[param_4 + 6] = uVar10;
  param_1[param_4 * 2 + 5] = uVar10;
  param_1[param_4 * 3 + 4] = uVar10;
  param_1[param_4 * 4 + 3] = uVar10;
  param_1[param_4 * 5 + 2] = uVar10;
  param_1[param_4 * 6 + 1] = uVar10;
  param_1[param_4 * 7] = uVar10;
  uVar10 = (undefined1)((iVar22 + local_6c + 2 & 0x3ff) >> 2);
  param_1[param_4 + 7] = uVar10;
  param_1[param_4 * 2 + 6] = uVar10;
  param_1[param_4 * 3 + 5] = uVar10;
  param_1[param_4 * 4 + 4] = uVar10;
  param_1[param_4 * 5 + 3] = uVar10;
  param_1[param_4 * 6 + 2] = uVar10;
  param_1[param_4 * 7 + 1] = uVar10;
  uVar10 = (undefined1)((local_60 + local_48 + 2 & 0x3ff) >> 2);
  param_1[param_4 * 2 + 7] = uVar10;
  param_1[param_4 * 3 + 6] = uVar10;
  param_1[param_4 * 4 + 5] = uVar10;
  param_1[param_4 * 5 + 4] = uVar10;
  param_1[param_4 * 6 + 3] = uVar10;
  param_1[param_4 * 7 + 2] = uVar10;
  uVar10 = (undefined1)((uVar21 + local_44 + 2 & 0x3ff) >> 2);
  param_1[param_4 * 3 + 7] = uVar10;
  param_1[param_4 * 4 + 6] = uVar10;
  param_1[param_4 * 5 + 5] = uVar10;
  param_1[param_4 * 6 + 4] = uVar10;
  param_1[param_4 * 7 + 3] = uVar10;
  uVar10 = (undefined1)((local_64 + local_40 + 2 & 0x3ff) >> 2);
  param_1[param_4 * 4 + 7] = uVar10;
  param_1[param_4 * 5 + 6] = uVar10;
  param_1[param_4 * 6 + 5] = uVar10;
  param_1[param_4 * 7 + 4] = uVar10;
  uVar10 = (undefined1)((local_3c + local_70 + 2 & 0x3ff) >> 2);
  param_1[param_4 * 5 + 7] = uVar10;
  param_1[param_4 * 6 + 6] = uVar10;
  param_1[param_4 * 7 + 5] = uVar10;
  uVar10 = (undefined1)((local_68 + local_38 + 2 & 0x3ff) >> 2);
  param_1[param_4 * 6 + 7] = uVar10;
  param_1[param_4 * 7 + 6] = uVar10;
  param_1[param_4 * 7 + 7] = (char)((int)(local_68 * 3 + local_70 + 2) >> 2);
  return;
}
