// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、FUN_00258054、FUN_002507e8、FUN_00251c98、FUN_0024f724，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0025a2e8
// 地址：0x25a2e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0025a2e8(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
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
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint local_80;
  uint local_7c;
  undefined1 auStack_78 [8];
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;

  iVar20 = *(int *)(param_1 + 0x2cc);
  iVar13 = param_3 * iVar20 + param_2;
  iVar21 = *(int *)(param_1 + 0x4b0);
  uVar1 = *(undefined2 *)(param_1 + 0x1618);
  iVar6 = (int)*(short *)(iVar21 + *(int *)(param_1 + 0x10c0) * 4 + 2);
  uVar24 = (uint)*(ushort *)(param_1 + 0x161a);
  iVar25 = (int)*(short *)(iVar21 + *(int *)(param_1 + 0x10c0) * 4);
  iVar2 = *(int *)(param_1 + 0xd78);
  uVar14 = *(uint *)(*(int *)(param_1 + 0x4bc) + iVar13 * 4);
  iVar9 = *(int *)(param_1 + 0x164c);
  *(int *)(param_1 + 0x10a0) = *(int *)(param_1 + 0x109c) + 0x3001;
  uVar22 = iVar9 + 1;
  *(int *)(param_1 + 0xf50) = iVar25;
  *(uint *)(param_1 + 0xdcc) = (uVar14 & 0x7f) >> 6;
  iVar23 = 0x1f >> (uVar22 & 0xff);
  *(int *)(param_1 + 0xf54) = iVar6;
  iVar28 = -0x20 >> (uVar22 & 0xff);
  iVar3 = FUN_003e7d00(iVar25 * uVar24,uVar1);
  iVar15 = param_2 * 0x10;
  *(int *)(param_1 + 0xf70) = iVar3;
  iVar4 = FUN_003e7d00(iVar6 * uVar24,uVar1);
  iVar26 = iVar25;
  if (iVar25 < 1) {
    iVar26 = iVar3 - iVar25;
  }
  iVar16 = iVar15 + -1;
  iVar10 = param_3 * 0x10;
  iVar17 = iVar10 + 1;
  iVar18 = iVar10 + -1;
  iVar19 = *(int *)(param_1 + 600);
  iVar7 = iVar13 * 4;
  if (iVar25 < 1) {
    iVar25 = iVar26 >> (uVar22 & 0xff);
  }
  else {
    iVar25 = iVar3 >> (uVar22 & 0xff);
    iVar3 = iVar3 - iVar26;
  }
  iVar8 = iVar15 + 1;
  iVar26 = iVar19 - (iVar8 + iVar25);
  iVar3 = -0x10 - ((iVar3 >> (uVar22 & 0xff)) + iVar16);
  if (iVar23 <= iVar26) {
    iVar26 = iVar23;
  }
  iVar25 = *(int *)(param_1 + 0x25c);
  if (iVar3 < iVar28) {
    iVar3 = iVar28;
  }
  if (iVar6 < 1) {
    iVar11 = iVar6;
    iVar12 = iVar4 - iVar6;
  }
  else {
    iVar11 = iVar4 >> (uVar22 & 0xff);
    iVar12 = iVar15;
  }
  *(int *)(param_1 + 0xf74) = iVar4;
  if (iVar6 < 1) {
    iVar11 = iVar12 >> (uVar22 & 0xff);
  }
  else {
    iVar4 = iVar4 - iVar6;
  }
  iVar4 = -0x10 - ((iVar4 >> (uVar22 & 0xff)) + iVar18);
  iVar6 = iVar25 - (iVar11 + iVar17);
  if (iVar6 <= iVar23) {
    iVar23 = iVar6;
  }
  if (iVar4 < iVar28) {
    iVar4 = iVar28;
  }
  if ((uVar14 & 0x40) != 0) {
    iVar28 = 1 << (iVar9 + 4U & 0xff);
    iVar12 = (int)*(short *)(iVar21 + *(int *)(param_1 + 0x10c4) * 4);
    iVar11 = (int)*(short *)(iVar21 + *(int *)(param_1 + 0x10c4) * 4 + 2);
    *(int *)(param_1 + 0xf58) = iVar12;
    *(int *)(param_1 + 0xf5c) = iVar11;
    iVar6 = FUN_003e7d00(uVar24 * iVar12,uVar1);
    iVar6 = iVar6 + iVar28;
    *(int *)(param_1 + 0xf78) = iVar6;
    iVar9 = FUN_003e7d00(uVar24 * iVar11,uVar1);
    if (iVar12 < 1) {
      iVar29 = iVar6 - iVar12;
    }
    else {
      iVar29 = iVar6;
      iVar6 = iVar6 - iVar12;
    }
    *(int *)(param_1 + 0xf7c) = iVar9;
    iVar12 = iVar19 - ((iVar29 >> (uVar22 & 0xff)) + iVar8);
    iVar6 = -0x10 - ((iVar6 >> (uVar22 & 0xff)) + iVar16);
    if (iVar26 <= iVar12) {
      iVar12 = iVar26;
    }
    if (iVar3 < iVar6) {
      iVar3 = iVar6;
    }
    if (iVar11 < 1) {
      iVar26 = iVar9 - iVar11;
    }
    else {
      iVar26 = iVar9 >> (uVar22 & 0xff);
      iVar9 = iVar9 - iVar11;
    }
    if (iVar11 < 1) {
      iVar26 = iVar26 >> (uVar22 & 0xff);
    }
    iVar6 = -0x10 - ((iVar9 >> (uVar22 & 0xff)) + iVar18);
    iVar26 = iVar25 - (iVar26 + iVar17);
    if (iVar26 <= iVar23) {
      iVar23 = iVar26;
    }
    iVar26 = (int)*(short *)(iVar21 + *(int *)(param_1 + 0x10c8) * 4);
    iVar9 = (int)*(short *)(iVar21 + *(int *)(param_1 + 0x10c8) * 4 + 2);
    if (iVar6 < iVar4) {
      iVar6 = iVar4;
    }
    *(int *)(param_1 + 0xf60) = iVar26;
    *(int *)(param_1 + 0xf64) = iVar9;
    iVar11 = FUN_003e7d00(iVar26 * uVar24,uVar1);
    *(int *)(param_1 + 0xf80) = iVar11;
    iVar4 = FUN_003e7d00(iVar9 * uVar24,uVar1);
    iVar4 = iVar4 + iVar28;
    if (iVar26 < 1) {
      iVar27 = iVar11 - iVar26;
      iVar29 = iVar11;
    }
    else {
      iVar29 = iVar11 - iVar26;
      iVar27 = iVar11 >> (uVar22 & 0xff);
    }
    *(int *)(param_1 + 0xf84) = iVar4;
    if (iVar26 < 1) {
      iVar27 = iVar27 >> (uVar22 & 0xff);
    }
    iVar26 = iVar19 - (iVar27 + iVar8);
    iVar11 = -0x10 - ((iVar29 >> (uVar22 & 0xff)) + iVar16);
    if (iVar26 <= iVar12) {
      iVar12 = iVar26;
    }
    if (iVar11 < iVar3) {
      iVar11 = iVar3;
    }
    if (iVar9 < 1) {
      iVar26 = iVar4 - iVar9 >> (uVar22 & 0xff);
    }
    else {
      iVar26 = iVar4 >> (uVar22 & 0xff);
      iVar4 = iVar4 - iVar9;
    }
    iVar26 = iVar25 - (iVar26 + iVar17);
    iVar4 = -0x10 - (iVar18 + (iVar4 >> (uVar22 & 0xff)));
    if (iVar26 <= iVar23) {
      iVar23 = iVar26;
    }
    iVar26 = (int)*(short *)(iVar21 + *(int *)(param_1 + 0x10cc) * 4);
    iVar9 = (int)*(short *)(iVar21 + *(int *)(param_1 + 0x10cc) * 4 + 2);
    *(int *)(param_1 + 0xf68) = iVar26;
    *(int *)(param_1 + 0xf6c) = iVar9;
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
    iVar3 = FUN_003e7d00(uVar24 * iVar26,uVar1);
    iVar3 = iVar3 + iVar28;
    *(int *)(param_1 + 0xf88) = iVar3;
    iVar6 = FUN_003e7d00(uVar24 * iVar9,uVar1);
    if (iVar26 < 1) {
      iVar21 = iVar3 - iVar26;
    }
    else {
      iVar21 = iVar3 >> (uVar22 & 0xff);
      iVar3 = iVar3 - iVar26;
    }
    iVar6 = iVar6 + iVar28;
    if (iVar26 < 1) {
      iVar21 = iVar21 >> (uVar22 & 0xff);
    }
    *(int *)(param_1 + 0xf8c) = iVar6;
    iVar3 = -0x10 - (iVar16 + (iVar3 >> (uVar22 & 0xff)));
    iVar26 = iVar19 - (iVar8 + iVar21);
    if (iVar12 <= iVar26) {
      iVar26 = iVar12;
    }
    if (iVar3 < iVar11) {
      iVar3 = iVar11;
    }
    if (iVar9 < 1) {
      iVar21 = iVar6 - iVar9 >> (uVar22 & 0xff);
    }
    else {
      iVar21 = iVar6 >> (uVar22 & 0xff);
      iVar6 = iVar6 - iVar9;
    }
    iVar25 = iVar25 - (iVar17 + iVar21);
    iVar6 = -0x10 - (iVar18 + (iVar6 >> (uVar22 & 0xff)));
    if (iVar25 <= iVar23) {
      iVar23 = iVar25;
    }
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
  }
  if ((0 < iVar3 || iVar26 < 0) || (0 < iVar4 || iVar23 < 0)) {
    *(undefined2 *)(iVar2 + iVar13 * 4) = 0;
    *(undefined2 *)(iVar7 + iVar2 + 2) = 0;
    return 0x40000000;
  }
  *(undefined4 *)(param_1 + 0xfe8) = 0;
  iVar6 = iVar3 << (uVar22 & 0xff);
  *(uint *)(param_1 + 0xfc4) = *(uint *)(param_1 + 0xfc4) | 4;
  *(undefined4 *)(param_1 + 0xfec) = 0;
  iVar9 = (int)*(short *)(iVar2 + iVar7 + -4);
  *(int *)(param_1 + 0xfdc) = iVar26;
  iVar26 = iVar26 << (uVar22 & 0xff);
  *(int *)(param_1 + 0xfd8) = iVar3;
  local_70 = iVar9;
  if (iVar9 < iVar6) {
    local_70 = iVar6;
  }
  *(int *)(param_1 + 0xfe0) = iVar4;
  *(int *)(param_1 + 0xfe4) = iVar23;
  *(uint *)(param_1 + 0xfc8) = *(uint *)(param_1 + 0xfc8) | 4;
  if ((iVar6 <= iVar9) && (iVar26 <= local_70)) {
    local_70 = iVar26;
  }
  local_6c = (int)*(short *)(iVar2 + iVar7 + -4 + 2);
  iVar4 = iVar4 << (uVar22 & 0xff);
  iVar23 = iVar23 << (uVar22 & 0xff);
  if (local_6c < iVar4) {
    local_6c = iVar4;
  }
  else if (iVar23 <= local_6c) {
    local_6c = iVar23;
  }
  if (*(int *)(param_1 + 0x16e0) == 0) {
    iVar20 = iVar13 - iVar20;
    local_68 = (int)*(short *)(iVar2 + iVar20 * 4);
    iVar20 = iVar20 * 4;
    if (local_68 < iVar6) {
      local_68 = iVar6;
    }
    else if (iVar26 <= local_68) {
      local_68 = iVar26;
    }
    local_64 = (int)*(short *)(iVar2 + iVar20 + 2);
    if (local_64 < iVar4) {
      local_64 = iVar4;
    }
    else if (iVar23 <= local_64) {
      local_64 = iVar23;
    }
    iVar20 = iVar20 + 4;
    iVar3 = (int)*(short *)(iVar2 + iVar20);
    local_60 = iVar6;
    if ((iVar6 <= iVar3) && (local_60 = iVar26, iVar3 <= iVar26)) {
      local_60 = iVar3;
    }
    iVar26 = (int)*(short *)(iVar2 + iVar20 + 2);
    local_5c = iVar4;
    if ((iVar4 <= iVar26) && (local_5c = iVar23, iVar26 <= iVar23)) {
      local_5c = iVar26;
    }
    local_58 = local_68;
    if (local_68 < local_70) {
      if ((local_68 < local_60) && (local_58 = local_70, local_60 <= local_70)) {
        local_58 = local_60;
      }
    }
    else if (local_60 < local_68) {
      local_58 = local_70;
      if (local_70 < local_60) {
        local_58 = local_60;
      }
    }
    local_54 = local_64;
    if (local_64 < local_6c) {
      if (local_64 < local_5c) {
        local_54 = local_6c;
        if (local_5c <= local_6c) {
          local_54 = local_5c;
        }
      }
    }
    else if ((local_5c < local_64) && (local_54 = local_6c, local_6c < local_5c)) {
      local_54 = local_5c;
    }
  }
  uVar5 = FUN_00258054(param_1,&local_80,&local_7c,auStack_78,0,0,iVar2,1 << (0x10 - uVar22 & 0xff),
                       0,0x10);
  if ((*(uint *)(param_1 + 0xfc8) & 1) == 0) {
    iVar4 = FUN_002507e8(param_1,&local_80,&local_7c,uVar5,0,0,0);
  }
  else {
    iVar4 = FUN_00251c98(param_1,&local_80,&local_7c,uVar5,0,0,0,0x10);
  }
  uVar22 = local_7c;
  uVar14 = local_80;
  iVar23 = *(int *)(param_1 + 0xf48);
  if ((*(int *)(iVar23 + 0xec) != *(int *)(iVar23 + 0xf0)) && (*(int *)(param_1 + 0xf4c) == 0)) {
    uVar24 = *(uint *)(param_1 + 0xfcc) & 1;
    iVar4 = uVar24 + 1;
    uVar24 = uVar24 * 2 + 1;
    iVar26 = *(int *)(param_1 + 0x10a0);
    iVar3 = *(int *)(param_1 + 0xfc0);
    iVar20 = *(int *)(param_1 + 0xfe8);
    iVar6 = *(int *)(param_1 + 0xfec);
    iVar4 = FUN_0024f724(param_1,(int)local_80 >> iVar4,(int)local_7c >> iVar4,uVar24 & local_80,
                         local_7c & uVar24,0,0x10,0,0,*(undefined4 *)(param_1 + 0xae8),
                         *(undefined4 *)(param_1 + 0xaec),*(uint *)(param_1 + 0xfcc));
    if (uVar14 == 0 && uVar22 == 0) {
      iVar23 = *(int *)(param_1 + 0xf48);
    }
    else {
      iVar23 = *(int *)(param_1 + 0xf48);
      iVar4 = iVar3 * ((uint)*(byte *)(iVar26 + (uVar14 - iVar20)) +
                      (uint)*(byte *)(iVar26 + (uVar22 - iVar6))) + iVar4;
    }
  }
  uVar22 = *(uint *)(param_1 + 0xfc4);
  uVar14 = uVar22 & 1;
  iVar23 = *(int *)(iVar23 + 0x114) >> uVar14 + 1;
  if (uVar14 == 0) {
    iVar26 = 0x800;
  }
  else {
    iVar26 = 0x400;
  }
  if (*(int *)(param_1 + 0x7e0) == 0) {
    if (*(int *)(param_1 + 0x26c) == 1) {
      if (iVar15 < 0x10) {
        iVar3 = 0;
      }
      else {
        iVar3 = -0xf;
      }
      if (iVar10 < 0x10) {
        iVar6 = 0;
      }
      else {
        iVar6 = -0xf;
      }
      if (param_2 < *(int *)(param_1 + 0x2c4) + -1) {
        iVar20 = 0xf;
      }
      else {
        iVar20 = 0;
      }
      iVar9 = 0;
      if (param_3 < *(int *)(param_1 + 0x2c8) + -1) {
        iVar9 = 0xf;
      }
    }
    else {
      iVar3 = param_2 * -0x10;
      iVar20 = *(int *)(param_1 + 0x2c4) * 0x10 + param_2 * -0x10 + -0x10;
      iVar6 = param_3 * -0x10;
      iVar9 = *(int *)(param_1 + 0x2c8) * 0x10 + param_3 * -0x10 + -0x10;
    }
  }
  else {
    iVar20 = *(int *)(param_1 + 600) + param_2 * -0x10;
    iVar3 = param_2 * -0x10 + -0x10;
    iVar9 = *(int *)(param_1 + 0x25c) + param_3 * -0x10;
    iVar6 = param_3 * -0x10 + -0x10;
  }
  if (iVar23 == 0 || iVar26 < iVar23) {
    iVar23 = iVar26;
  }
  uVar14 = *(uint *)(param_1 + 0xfc8);
  if (iVar23 <= iVar20) {
    iVar20 = iVar23;
  }
  *(int *)(param_1 + 0xfdc) = iVar20;
  if (iVar23 <= iVar9) {
    iVar9 = iVar23;
  }
  iVar23 = -iVar23;
  *(int *)(param_1 + 0xfe4) = iVar9;
  if (iVar3 < iVar23) {
    iVar3 = iVar23;
  }
  *(int *)(param_1 + 0xfd8) = iVar3;
  if (iVar23 < iVar6) {
    iVar23 = iVar6;
  }
  *(int *)(param_1 + 0xfe0) = iVar23;
  *(short *)(iVar2 + iVar13 * 4) = (short)local_80;
  *(short *)(iVar7 + iVar2 + 2) = (short)local_7c;
  *(uint *)(param_1 + 0xfc4) = uVar22 & 0xfffffffb;
  *(uint *)(param_1 + 0xfc8) = uVar14 & 0xfffffffb;
  return iVar4;
}
