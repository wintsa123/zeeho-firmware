// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xfffff000、0xfff。
// 名称：FUN_0017b6b8
// 地址：0x17b6b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017b6b8(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  int local_88;
  int local_84;
  ushort *local_7c;
  undefined2 *local_78;
  undefined2 *local_74;
  undefined2 *local_70;
  undefined2 *local_68;
  undefined2 *local_64;
  undefined2 *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  undefined2 *local_4c;
  int *local_48;

  param_4 = param_4 >> 1;
  puVar12 = (ushort *)(param_3 + (param_6 >> 1) * -4);
  local_84 = 0xd;
  piVar22 = param_2;
  do {
    uVar4 = (uint)puVar12[3];
    uVar17 = (uint)puVar12[2];
    uVar20 = (uint)*puVar12;
    uVar7 = puVar12[-1];
    uVar8 = (uint)puVar12[5];
    uVar23 = (uint)puVar12[1];
    uVar14 = (uint)puVar12[4];
    uVar1 = puVar12[9];
    uVar9 = (uint)puVar12[6];
    uVar15 = (uint)puVar12[7];
    uVar21 = (uint)puVar12[8];
    uVar2 = puVar12[-2];
    piVar22[1] = (uVar23 + uVar17) * 0x14 + (uVar20 + uVar4) * -5 + uVar7 + uVar14;
    local_88 = uVar2 + uVar4 + (uVar20 + uVar23) * 0x14 + (uVar7 + uVar17) * -5;
    *piVar22 = local_88;
    piVar22[2] = uVar20 + uVar8 + (uVar17 + uVar4) * 0x14 + (uVar23 + uVar14) * -5;
    piVar22[3] = (uVar4 + uVar14) * 0x14 + (uVar17 + uVar8) * -5 + uVar23 + uVar9;
    uVar7 = puVar12[10];
    piVar22[4] = (uVar14 + uVar8) * 0x14 + (uVar4 + uVar9) * -5 + uVar17 + uVar15;
    puVar12 = puVar12 + (param_6 >> 1);
    piVar22[6] = (uVar15 + uVar9) * 0x14 + (uVar8 + uVar21) * -5 + uVar1 + uVar14;
    piVar22[5] = uVar4 + uVar21 + (uVar9 + uVar8) * 0x14 + (uVar14 + uVar15) * -5;
    piVar22[7] = uVar7 + uVar8 + (uVar21 + uVar15) * 0x14 + (uVar9 + uVar1) * -5;
    piVar22 = piVar22 + param_5;
    local_84 = local_84 + -1;
  } while (local_84 != 0);
  local_4c = (undefined2 *)(param_4 * 0xe + param_1);
  local_54 = param_2 + param_5;
  local_58 = local_54 + param_5 * 9;
  local_60 = local_4c + -param_4;
  local_64 = local_60 + -param_4;
  local_68 = local_64 + -param_4;
  local_70 = local_68 + -param_4;
  local_48 = local_58 + param_5 + param_5;
  local_7c = (ushort *)(param_1 + -2);
  piVar22 = param_2 + param_5 * 2 + -1;
  local_78 = local_70 + -param_4 + -param_4;
  local_74 = local_70 + -param_4;
  local_5c = local_58 + param_5;
  local_50 = param_2;
  while( true ) {
    piVar22 = piVar22 + 1;
    iVar24 = *piVar22;
    iVar25 = *local_54;
    iVar16 = piVar22[param_5 * 3];
    iVar13 = piVar22[param_5 * 4];
    iVar18 = piVar22[param_5 * 2];
    iVar19 = piVar22[param_5];
    iVar3 = piVar22[param_5 * 5];
    uVar4 = (iVar24 + iVar19) * 0x14 + (iVar25 + iVar18) * -5 + *local_50 + iVar16 + 0x200 >> 10;
    iVar5 = piVar22[param_5 * 6];
    uVar7 = (ushort)uVar4;
    if ((uVar4 & 0xfffff000) != 0) {
      uVar7 = (ushort)((int)-uVar4 >> 0x1f) & 0xfff;
    }
    iVar6 = piVar22[param_5 * 7];
    iVar10 = *local_58;
    iVar11 = *local_5c;
    local_7c = local_7c + 1;
    *local_7c = uVar7;
    uVar4 = iVar25 + iVar13 + (iVar19 + iVar18) * 0x14 + (iVar24 + iVar16) * -5 + 0x200 >> 10;
    if ((uVar4 & 0xfffff000) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f & 0xfff;
    }
    *local_78 = (short)uVar4;
    uVar4 = iVar24 + iVar3 + (iVar18 + iVar16) * 0x14 + (iVar19 + iVar13) * -5 + 0x200 >> 10;
    if ((uVar4 & 0xfffff000) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f & 0xfff;
    }
    *local_74 = (short)uVar4;
    uVar4 = iVar19 + iVar5 + (iVar16 + iVar13) * 0x14 + (iVar18 + iVar3) * -5 + 0x200 >> 10;
    if ((uVar4 & 0xfffff000) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f & 0xfff;
    }
    *local_70 = (short)uVar4;
    uVar4 = iVar18 + iVar6 + (iVar13 + iVar3) * 0x14 + (iVar16 + iVar5) * -5 + 0x200 >> 10;
    bVar26 = (uVar4 & 0xfffff000) != 0;
    if (bVar26) {
      uVar4 = -uVar4;
    }
    if (bVar26) {
      uVar4 = (int)uVar4 >> 0x1f & 0xfff;
    }
    *local_68 = (short)uVar4;
    uVar4 = iVar16 + iVar10 + (iVar5 + iVar3) * 0x14 + (iVar13 + iVar6) * -5 + 0x200 >> 10;
    bVar26 = (uVar4 & 0xfffff000) != 0;
    if (bVar26) {
      uVar4 = -uVar4;
    }
    if (bVar26) {
      uVar4 = (int)uVar4 >> 0x1f & 0xfff;
    }
    *local_64 = (short)uVar4;
    uVar4 = (iVar6 + iVar5) * 0x14 + (iVar3 + iVar10) * -5 + iVar13 + iVar11 + 0x200 >> 10;
    bVar26 = (uVar4 & 0xfffff000) != 0;
    if (bVar26) {
      uVar4 = -uVar4;
    }
    if (bVar26) {
      uVar4 = (int)uVar4 >> 0x1f & 0xfff;
    }
    *local_60 = (short)uVar4;
    uVar4 = (iVar6 + iVar10) * 0x14 + (iVar5 + iVar11) * -5 + iVar3 + local_88 + 0x200 >> 10;
    if ((uVar4 & 0xfffff000) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f & 0xfff;
    }
    *local_4c = (short)uVar4;
    if (param_2 + param_5 * 2 + 7 == piVar22) break;
    local_48 = local_48 + 1;
    local_88 = *local_48;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
  }
  return;
}
