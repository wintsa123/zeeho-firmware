// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x800、0x80000、0x5a827999。
// 名称：FUN_414e8734
// 地址：0x414e8734
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e8734(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint local_70;
  uint local_6c;
  int local_68;

  local_68 = *(int *)(param_1 + 8);
  uVar24 = *(uint *)(param_1 + 0xc);
  local_70 = *(uint *)(param_1 + 0x10);
  local_6c = *(uint *)(param_1 + 0x14);
  piVar2 = param_2;
  do {
    iVar15 = *piVar2;
    piVar3 = piVar2 + 0x10;
    *(int *)(param_1 + 0x58) = iVar15;
    uVar19 = ((local_6c ^ local_70) & uVar24 ^ local_6c) + iVar15 + local_68;
    iVar16 = piVar2[1];
    uVar23 = uVar19 >> 0x1d | uVar19 * 8;
    *(int *)(param_1 + 0x5c) = iVar16;
    iVar17 = piVar2[2];
    uVar14 = ((uVar24 ^ local_70) & (uVar19 >> 0x1d | uVar19 * 8) ^ local_70) + iVar16 + local_6c;
    *(int *)(param_1 + 0x60) = iVar17;
    uVar1 = uVar14 >> 0x19 | uVar14 * 0x80;
    uVar18 = ((uVar24 ^ (uVar19 >> 0x1d | uVar19 * 8)) & (uVar14 >> 0x19 | uVar14 * 0x80) ^ uVar24)
             + iVar17 + local_70;
    iVar20 = piVar2[3];
    uVar19 = uVar18 >> 0x15 | uVar18 * 0x800;
    *(int *)(param_1 + 100) = iVar20;
    iVar4 = piVar2[4];
    uVar21 = ((uVar23 ^ (uVar14 >> 0x19 | uVar14 * 0x80)) & (uVar18 >> 0x15 | uVar18 * 0x800) ^
             uVar23) + iVar20 + uVar24;
    *(int *)(param_1 + 0x68) = iVar4;
    uVar14 = uVar21 >> 0xd | uVar21 * 0x80000;
    uVar18 = ((uVar1 ^ (uVar18 >> 0x15 | uVar18 * 0x800)) & (uVar21 >> 0xd | uVar21 * 0x80000) ^
             uVar1) + iVar4 + uVar23;
    iVar5 = piVar2[5];
    uVar23 = uVar18 >> 0x1d | uVar18 * 8;
    uVar25 = uVar1 + iVar5 +
             ((uVar19 ^ (uVar21 >> 0xd | uVar21 * 0x80000)) & (uVar18 >> 0x1d | uVar18 * 8) ^ uVar19
             );
    *(int *)(param_1 + 0x6c) = iVar5;
    iVar6 = piVar2[6];
    uVar1 = uVar25 >> 0x19 | uVar25 * 0x80;
    uVar21 = uVar19 + iVar6 +
             ((uVar14 ^ (uVar18 >> 0x1d | uVar18 * 8)) & (uVar25 >> 0x19 | uVar25 * 0x80) ^ uVar14);
    *(int *)(param_1 + 0x70) = iVar6;
    iVar7 = piVar2[7];
    uVar19 = uVar21 >> 0x15 | uVar21 * 0x800;
    uVar18 = uVar14 + iVar7 +
             ((uVar23 ^ (uVar25 >> 0x19 | uVar25 * 0x80)) & (uVar21 >> 0x15 | uVar21 * 0x800) ^
             uVar23);
    *(int *)(param_1 + 0x74) = iVar7;
    iVar8 = piVar2[8];
    uVar14 = uVar18 >> 0xd | uVar18 * 0x80000;
    *(int *)(param_1 + 0x78) = iVar8;
    uVar21 = ((uVar1 ^ (uVar21 >> 0x15 | uVar21 * 0x800)) & (uVar18 >> 0xd | uVar18 * 0x80000) ^
             uVar1) + iVar8 + uVar23;
    iVar9 = piVar2[9];
    *(int *)(param_1 + 0x7c) = iVar9;
    uVar18 = uVar1 + iVar9 +
             ((uVar19 ^ (uVar18 >> 0xd | uVar18 * 0x80000)) & (uVar21 >> 0x1d | uVar21 * 8) ^ uVar19
             );
    iVar10 = piVar2[10];
    uVar23 = uVar21 >> 0x1d | uVar21 * 8;
    uVar1 = uVar18 >> 0x19 | uVar18 * 0x80;
    *(int *)(param_1 + 0x80) = iVar10;
    uVar21 = ((uVar14 ^ (uVar21 >> 0x1d | uVar21 * 8)) & (uVar18 >> 0x19 | uVar18 * 0x80) ^ uVar14)
             + iVar10 + uVar19;
    iVar11 = piVar2[0xb];
    *(int *)(param_1 + 0x84) = iVar11;
    iVar22 = piVar2[0xc];
    uVar18 = uVar14 + iVar11 +
             ((uVar23 ^ (uVar18 >> 0x19 | uVar18 * 0x80)) & (uVar21 >> 0x15 | uVar21 * 0x800) ^
             uVar23);
    uVar19 = uVar21 >> 0x15 | uVar21 * 0x800;
    *(int *)(param_1 + 0x88) = iVar22;
    iVar12 = piVar2[0xd];
    uVar21 = ((uVar1 ^ (uVar21 >> 0x15 | uVar21 * 0x800)) & (uVar18 >> 0xd | uVar18 * 0x80000) ^
             uVar1) + iVar22 + uVar23;
    uVar23 = uVar18 >> 0xd | uVar18 * 0x80000;
    *(int *)(param_1 + 0x8c) = iVar12;
    uVar14 = uVar21 >> 0x1d | uVar21 * 8;
    uVar18 = uVar1 + iVar12 +
             ((uVar19 ^ (uVar18 >> 0xd | uVar18 * 0x80000)) & (uVar21 >> 0x1d | uVar21 * 8) ^ uVar19
             );
    iVar26 = piVar2[0xe];
    *(int *)(param_1 + 0x90) = iVar26;
    uVar21 = ((uVar23 ^ (uVar21 >> 0x1d | uVar21 * 8)) & (uVar18 >> 0x19 | uVar18 * 0x80) ^ uVar23)
             + iVar26 + uVar19;
    iVar13 = piVar2[0xf];
    uVar1 = uVar18 >> 0x19 | uVar18 * 0x80;
    uVar19 = ((uVar14 ^ (uVar18 >> 0x19 | uVar18 * 0x80)) & (uVar21 >> 0x15 | uVar21 * 0x800) ^
             uVar14) + uVar23 + iVar13;
    uVar23 = uVar19 >> 0xd | uVar19 * 0x80000;
    uVar18 = (uVar1 & (uVar21 >> 0x15 | uVar21 * 0x800) |
             (uVar1 | uVar21 >> 0x15 | uVar21 * 0x800) & (uVar19 >> 0xd | uVar19 * 0x80000)) +
             uVar14 + iVar15 + 0x5a827999;
    *(int *)(param_1 + 0x94) = iVar13;
    uVar19 = (uVar23 & (uVar21 >> 0x15 | uVar21 * 0x800) |
             (uVar23 | uVar21 >> 0x15 | uVar21 * 0x800) & (uVar18 >> 0x1d | uVar18 * 8)) +
             uVar1 + iVar4 + 0x5a827999;
    uVar1 = uVar19 >> 0x1b | uVar19 * 0x20;
    uVar14 = iVar8 + 0x5a827999 + (uVar21 >> 0x15 | uVar21 * 0x800) +
             ((uVar23 | uVar18 >> 0x1d | uVar18 * 8) & (uVar19 >> 0x1b | uVar19 * 0x20) |
             uVar23 & (uVar18 >> 0x1d | uVar18 * 8));
    uVar19 = ((uVar1 | uVar18 >> 0x1d | uVar18 * 8) & (uVar14 >> 0x17 | uVar14 * 0x200) |
             uVar1 & (uVar18 >> 0x1d | uVar18 * 8)) + uVar23 + iVar22 + 0x5a827999;
    uVar23 = uVar19 >> 0x13 | uVar19 * 0x2000;
    uVar19 = ((uVar1 | uVar14 >> 0x17 | uVar14 * 0x200) & (uVar19 >> 0x13 | uVar19 * 0x2000) |
             uVar1 & (uVar14 >> 0x17 | uVar14 * 0x200)) +
             iVar16 + 0x5a827999 + (uVar18 >> 0x1d | uVar18 * 8);
    uVar18 = (uVar23 & (uVar14 >> 0x17 | uVar14 * 0x200) |
             (uVar23 | uVar14 >> 0x17 | uVar14 * 0x200) & (uVar19 >> 0x1d | uVar19 * 8)) +
             uVar1 + iVar5 + 0x5a827999;
    uVar1 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar14 = iVar9 + 0x5a827999 + (uVar14 >> 0x17 | uVar14 * 0x200) +
             ((uVar23 | uVar19 >> 0x1d | uVar19 * 8) & (uVar18 >> 0x1b | uVar18 * 0x20) |
             uVar23 & (uVar19 >> 0x1d | uVar19 * 8));
    uVar18 = (uVar1 & (uVar19 >> 0x1d | uVar19 * 8) |
             (uVar1 | uVar19 >> 0x1d | uVar19 * 8) & (uVar14 >> 0x17 | uVar14 * 0x200)) +
             uVar23 + iVar12 + 0x5a827999;
    uVar23 = uVar18 >> 0x13 | uVar18 * 0x2000;
    uVar18 = ((uVar1 | uVar14 >> 0x17 | uVar14 * 0x200) & (uVar18 >> 0x13 | uVar18 * 0x2000) |
             uVar1 & (uVar14 >> 0x17 | uVar14 * 0x200)) +
             iVar17 + 0x5a827999 + (uVar19 >> 0x1d | uVar19 * 8);
    uVar19 = (uVar23 & (uVar14 >> 0x17 | uVar14 * 0x200) |
             (uVar23 | uVar14 >> 0x17 | uVar14 * 0x200) & (uVar18 >> 0x1d | uVar18 * 8)) +
             uVar1 + iVar6 + 0x5a827999;
    uVar1 = uVar19 >> 0x1b | uVar19 * 0x20;
    uVar19 = ((uVar23 | uVar18 >> 0x1d | uVar18 * 8) & (uVar19 >> 0x1b | uVar19 * 0x20) |
             uVar23 & (uVar18 >> 0x1d | uVar18 * 8)) +
             iVar10 + 0x5a827999 + (uVar14 >> 0x17 | uVar14 * 0x200);
    uVar14 = uVar23 + iVar26 + 0x5a827999 +
             ((uVar1 | uVar18 >> 0x1d | uVar18 * 8) & (uVar19 >> 0x17 | uVar19 * 0x200) |
             uVar1 & (uVar18 >> 0x1d | uVar18 * 8));
    uVar23 = uVar14 >> 0x13 | uVar14 * 0x2000;
    uVar21 = ((uVar1 | uVar19 >> 0x17 | uVar19 * 0x200) & (uVar14 >> 0x13 | uVar14 * 0x2000) |
             uVar1 & (uVar19 >> 0x17 | uVar19 * 0x200)) +
             iVar20 + 0x5a827999 + (uVar18 >> 0x1d | uVar18 * 8);
    uVar14 = uVar1 + iVar7 + 0x5a827999 +
             ((uVar23 | uVar19 >> 0x17 | uVar19 * 0x200) & (uVar21 >> 0x1d | uVar21 * 8) |
             uVar23 & (uVar19 >> 0x17 | uVar19 * 0x200));
    uVar1 = uVar14 >> 0x1b | uVar14 * 0x20;
    uVar14 = ((uVar23 | uVar21 >> 0x1d | uVar21 * 8) & (uVar14 >> 0x1b | uVar14 * 0x20) |
             uVar23 & (uVar21 >> 0x1d | uVar21 * 8)) +
             iVar11 + 0x5a827999 + (uVar19 >> 0x17 | uVar19 * 0x200);
    uVar19 = uVar14 >> 0x17 | uVar14 * 0x200;
    uVar18 = (uVar1 & (uVar21 >> 0x1d | uVar21 * 8) |
             (uVar1 | uVar21 >> 0x1d | uVar21 * 8) & (uVar14 >> 0x17 | uVar14 * 0x200)) +
             iVar13 + 0x5a827999 + uVar23;
    uVar21 = iVar15 + 0x6ed9eba1 + (uVar21 >> 0x1d | uVar21 * 8) +
             (uVar1 ^ (uVar14 >> 0x17 | uVar14 * 0x200) ^ (uVar18 >> 0x13 | uVar18 * 0x2000));
    uVar23 = uVar18 >> 0x13 | uVar18 * 0x2000;
    uVar14 = uVar21 >> 0x1d | uVar21 * 8;
    uVar18 = uVar1 + iVar8 + 0x6ed9eba1 +
             (uVar19 ^ (uVar18 >> 0x13 | uVar18 * 0x2000) ^ (uVar21 >> 0x1d | uVar21 * 8));
    uVar1 = uVar18 >> 0x17 | uVar18 * 0x200;
    uVar21 = uVar19 + iVar4 + 0x6ed9eba1 +
             (uVar23 ^ (uVar21 >> 0x1d | uVar21 * 8) ^ (uVar18 >> 0x17 | uVar18 * 0x200));
    uVar25 = (uVar14 ^ (uVar18 >> 0x17 | uVar18 * 0x200) ^ (uVar21 >> 0x15 | uVar21 * 0x800)) +
             iVar22 + 0x6ed9eba1 + uVar23;
    uVar23 = uVar21 >> 0x15 | uVar21 * 0x800;
    uVar19 = uVar25 >> 0x11 | uVar25 * 0x8000;
    uVar18 = uVar14 + iVar17 + 0x6ed9eba1 +
             (uVar1 ^ (uVar21 >> 0x15 | uVar21 * 0x800) ^ (uVar25 >> 0x11 | uVar25 * 0x8000));
    uVar14 = uVar18 >> 0x1d | uVar18 * 8;
    uVar21 = uVar1 + iVar10 + 0x6ed9eba1 +
             (uVar23 ^ (uVar25 >> 0x11 | uVar25 * 0x8000) ^ (uVar18 >> 0x1d | uVar18 * 8));
    uVar1 = uVar21 >> 0x17 | uVar21 * 0x200;
    uVar18 = uVar23 + iVar6 + 0x6ed9eba1 +
             (uVar19 ^ (uVar18 >> 0x1d | uVar18 * 8) ^ (uVar21 >> 0x17 | uVar21 * 0x200));
    uVar21 = (uVar14 ^ (uVar21 >> 0x17 | uVar21 * 0x200) ^ (uVar18 >> 0x15 | uVar18 * 0x800)) +
             iVar26 + 0x6ed9eba1 + uVar19;
    uVar23 = uVar18 >> 0x15 | uVar18 * 0x800;
    uVar18 = uVar14 + iVar16 + 0x6ed9eba1 +
             (uVar1 ^ (uVar18 >> 0x15 | uVar18 * 0x800) ^ (uVar21 >> 0x11 | uVar21 * 0x8000));
    uVar19 = uVar21 >> 0x11 | uVar21 * 0x8000;
    uVar21 = uVar1 + iVar9 + 0x6ed9eba1 +
             (uVar23 ^ (uVar21 >> 0x11 | uVar21 * 0x8000) ^ (uVar18 >> 0x1d | uVar18 * 8));
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar14 = uVar21 >> 0x17 | uVar21 * 0x200;
    uVar18 = (uVar19 ^ (uVar18 >> 0x1d | uVar18 * 8) ^ (uVar21 >> 0x17 | uVar21 * 0x200)) +
             iVar5 + 0x6ed9eba1 + uVar23;
    uVar21 = uVar19 + iVar12 + 0x6ed9eba1 +
             (uVar1 ^ (uVar21 >> 0x17 | uVar21 * 0x200) ^ (uVar18 >> 0x15 | uVar18 * 0x800));
    uVar23 = uVar18 >> 0x15 | uVar18 * 0x800;
    uVar19 = uVar21 >> 0x11 | uVar21 * 0x8000;
    uVar18 = uVar1 + iVar20 + 0x6ed9eba1 +
             (uVar14 ^ (uVar18 >> 0x15 | uVar18 * 0x800) ^ (uVar21 >> 0x11 | uVar21 * 0x8000));
    uVar1 = uVar18 >> 0x1d | uVar18 * 8;
    uVar14 = uVar14 + iVar11 + 0x6ed9eba1 +
             (uVar23 ^ (uVar21 >> 0x11 | uVar21 * 0x8000) ^ (uVar18 >> 0x1d | uVar18 * 8));
    uVar18 = uVar23 + iVar7 + 0x6ed9eba1 +
             (uVar19 ^ (uVar18 >> 0x1d | uVar18 * 8) ^ (uVar14 >> 0x17 | uVar14 * 0x200));
    uVar23 = uVar19 + iVar13 + 0x6ed9eba1 +
             (uVar1 ^ (uVar14 >> 0x17 | uVar14 * 0x200) ^ (uVar18 >> 0x15 | uVar18 * 0x800));
    local_68 = local_68 + uVar1;
    uVar24 = uVar24 + (uVar23 >> 0x11 | uVar23 * 0x8000);
    local_70 = local_70 + (uVar18 >> 0x15 | uVar18 * 0x800);
    local_6c = local_6c + (uVar14 >> 0x17 | uVar14 * 0x200);
    piVar2 = piVar3;
  } while (piVar3 != (int *)((int)param_2 + param_3));
  *(int *)(param_1 + 8) = local_68;
  *(uint *)(param_1 + 0xc) = uVar24;
  *(uint *)(param_1 + 0x10) = local_70;
  *(uint *)(param_1 + 0x14) = local_6c;
  return;
}
