// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xfffff000、0xfff。
// 名称：FUN_0017c05c
// 地址：0x17c05c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017c05c(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  int local_90;
  ushort *local_8c;
  ushort *local_88;
  ushort *local_84;
  ushort *local_80;
  ushort *local_7c;
  ushort *local_78;
  ushort *local_74;
  ushort *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_48;

  param_4 = param_4 >> 1;
  puVar19 = (ushort *)(param_3 + (param_6 >> 1) * -4);
  local_8c = (ushort *)0xd;
  piVar14 = param_2;
  do {
    uVar5 = (uint)puVar19[3];
    uVar16 = (uint)puVar19[2];
    uVar20 = (uint)*puVar19;
    uVar9 = (uint)puVar19[4];
    uVar2 = puVar19[-1];
    uVar7 = (uint)puVar19[5];
    uVar23 = (uint)puVar19[1];
    uVar8 = (uint)puVar19[6];
    uVar12 = (uint)puVar19[7];
    uVar21 = (uint)puVar19[8];
    uVar1 = puVar19[9];
    uVar3 = puVar19[-2];
    piVar14[1] = (uVar23 + uVar16) * 0x14 + (uVar20 + uVar5) * -5 + uVar2 + uVar9;
    local_90 = (uVar20 + uVar23) * 0x14 + (uVar2 + uVar16) * -5 + uVar3 + uVar5;
    *piVar14 = local_90;
    piVar14[2] = uVar20 + uVar7 + (uVar16 + uVar5) * 0x14 + (uVar23 + uVar9) * -5;
    piVar14[3] = (uVar5 + uVar9) * 0x14 + (uVar16 + uVar7) * -5 + uVar23 + uVar8;
    uVar2 = puVar19[10];
    piVar14[4] = (uVar9 + uVar7) * 0x14 + (uVar5 + uVar8) * -5 + uVar16 + uVar12;
    piVar14[6] = (uVar12 + uVar8) * 0x14 + (uVar7 + uVar21) * -5 + uVar1 + uVar9;
    puVar19 = puVar19 + (param_6 >> 1);
    piVar14[5] = uVar5 + uVar21 + (uVar8 + uVar7) * 0x14 + (uVar9 + uVar12) * -5;
    piVar14[7] = uVar2 + uVar7 + (uVar21 + uVar12) * 0x14 + (uVar8 + uVar1) * -5;
    piVar14 = piVar14 + param_5;
    local_8c = (ushort *)((int)local_8c + -1);
  } while (local_8c != (ushort *)0x0);
  local_68 = (ushort *)(param_4 * 0xe + param_1);
  local_5c = param_2 + param_5;
  local_60 = local_5c + param_5 * 9;
  local_78 = local_68 + -param_4;
  local_7c = local_78 + -param_4;
  local_80 = local_7c + -param_4;
  local_84 = local_80 + -param_4;
  local_48 = local_60 + param_5 + param_5;
  local_74 = (ushort *)(param_1 + -2);
  piVar14 = param_2 + param_5 * 2 + -1;
  local_8c = local_84 + -param_4 + -param_4;
  local_88 = local_84 + -param_4;
  local_64 = local_60 + param_5;
  local_58 = param_2;
  while( true ) {
    piVar14 = piVar14 + 1;
    iVar25 = *piVar14;
    iVar22 = *local_5c;
    iVar13 = piVar14[param_5 * 3];
    iVar4 = piVar14[param_5 * 4];
    iVar15 = piVar14[param_5 * 2];
    iVar24 = piVar14[param_5];
    iVar18 = piVar14[param_5 * 6];
    iVar6 = piVar14[param_5 * 5];
    uVar5 = (iVar25 + iVar24) * 0x14 + (iVar22 + iVar15) * -5 + *local_58 + iVar13 + 0x200 >> 10;
    iVar17 = piVar14[param_5 * 7];
    bVar26 = (uVar5 & 0xfffff000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    iVar10 = *local_60;
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0xfff;
    }
    iVar11 = *local_64;
    local_74 = local_74 + 1;
    *local_74 = (ushort)(uVar5 + *local_74 + 1 >> 1);
    uVar5 = (iVar24 + iVar15) * 0x14 + (iVar25 + iVar13) * -5 + iVar22 + iVar4 + 0x200 >> 10;
    bVar26 = (uVar5 & 0xfffff000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0xfff;
    }
    *local_8c = (ushort)(*local_8c + 1 + uVar5 >> 1);
    uVar5 = (iVar15 + iVar13) * 0x14 + (iVar24 + iVar4) * -5 + iVar25 + iVar6 + 0x200 >> 10;
    bVar26 = (uVar5 & 0xfffff000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0xfff;
    }
    *local_88 = (ushort)(*local_88 + 1 + uVar5 >> 1);
    uVar5 = (iVar13 + iVar4) * 0x14 + (iVar15 + iVar6) * -5 + iVar24 + iVar18 + 0x200 >> 10;
    bVar26 = (uVar5 & 0xfffff000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    if (bVar26) {
      uVar5 = uVar5 & 0xfff;
    }
    *local_84 = (ushort)(*local_84 + 1 + uVar5 >> 1);
    uVar5 = (iVar4 + iVar6) * 0x14 + (iVar13 + iVar18) * -5 + iVar15 + iVar17 + 0x200 >> 10;
    bVar26 = (uVar5 & 0xfffff000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0xfff;
    }
    *local_80 = (ushort)(*local_80 + 1 + uVar5 >> 1);
    uVar5 = (iVar6 + iVar18) * 0x14 + (iVar4 + iVar17) * -5 + iVar13 + iVar10 + 0x200 >> 10;
    bVar26 = (uVar5 & 0xfffff000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0xfff;
    }
    *local_7c = (ushort)(*local_7c + 1 + uVar5 >> 1);
    uVar5 = (iVar17 + iVar18) * 0x14 + (iVar6 + iVar10) * -5 + iVar4 + iVar11 + 0x200 >> 10;
    bVar26 = (uVar5 & 0xfffff000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0xfff;
    }
    *local_78 = (ushort)(uVar5 + *local_78 + 1 >> 1);
    uVar5 = (iVar17 + iVar10) * 0x14 + (iVar11 + iVar18) * -5 + iVar6 + local_90 + 0x200 >> 10;
    if ((uVar5 & 0xfffff000) == 0) {
      *local_68 = (ushort)(*local_68 + 1 + uVar5 >> 1);
    }
    else {
      *local_68 = (ushort)(*local_68 + 1 + ((int)-uVar5 >> 0x1f & 0xfffU) >> 1);
    }
    if (param_2 + param_5 * 2 + 7 == piVar14) break;
    local_68 = local_68 + 1;
    local_48 = local_48 + 1;
    local_90 = *local_48;
    local_8c = local_8c + 1;
    local_88 = local_88 + 1;
    local_84 = local_84 + 1;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
  }
  return;
}
