// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0027ba90、LAB_0027be30，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0027b4d0
// 地址：0x27b4d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027b4d0(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int local_94;
  int local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  undefined4 *local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  int *local_5c;
  uint local_58;
  uint local_4c;
  uint local_48;
  uint local_3c;
  uint local_38;
  uint local_30;
  uint local_2c;

  uVar19 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
  iVar25 = *(int *)(param_1 + 0x10ac);
  iVar7 = 8 >> (uVar19 & 0xff);
  iVar8 = *(int *)(param_1 + 0x10b0);
  if (4 < *(uint *)(param_1 + 0xdcc)) {
    return;
  }
  iVar6 = iVar8 >> 1;
  switch(*(uint *)(param_1 + 0xdcc)) {
  case 1:
    uVar10 = 0;
    local_7c = 0;
    local_84 = 0;
    uVar4 = uVar19;
    iVar6 = param_1 + param_5 * 0x20;
    do {
      iVar20 = *(int *)(param_1 + 0x2e0);
      uVar16 = uVar10 & 1;
      iVar1 = (int)uVar10 >> 1;
      iVar9 = iVar20 * iVar1;
      iVar22 = *(int *)(param_1 + 0x2d4) >> (uVar19 & 0xff);
      uVar10 = uVar10 + 1;
      iVar12 = *(int *)(param_1 + 0x2d8) >> (uVar19 & 0xff);
      uVar13 = *(uint *)(iVar6 + 0xdd4);
      uVar3 = (2 << (uVar4 & 0xff)) - 1;
      uVar11 = uVar4;
      if (2 < (int)uVar4) {
        uVar11 = 3;
      }
      uVar17 = *(uint *)(iVar6 + 0xdd0);
      if (*(int *)(param_1 + 0x164c) != 0) {
        uVar17 = (int)uVar17 / 2;
        uVar13 = (int)uVar13 / 2;
      }
      uVar23 = uVar3 & uVar17;
      uVar3 = uVar3 & uVar13;
      uVar17 = ((int)uVar17 >> (uVar4 + 1 & 0xff)) + iVar7 * (uVar16 + iVar25 * 2);
      uVar13 = ((int)uVar13 >> (uVar4 + 1 & 0xff)) + iVar7 * (iVar1 + iVar8 * 2);
      uVar24 = (iVar22 - (uint)(uVar23 != 0)) - iVar7;
      iVar1 = *param_6 + uVar13 * iVar20 + uVar17;
      if ((uVar24 & ~((int)uVar24 >> 0x1f)) < uVar17) {
LAB_0027ba90:
        (**(code **)(param_1 + 0xd04))
                  (*(undefined4 *)(param_1 + 0x778),iVar1,iVar20,iVar20,iVar7 + 1,iVar7 + 1,uVar17,
                   uVar13,iVar22,iVar12);
        iVar1 = *(int *)(param_1 + 0x778);
      }
      else {
        iVar26 = iVar12;
        if (uVar3 != 0) {
          iVar26 = iVar12 + -1;
        }
        if ((uint)(iVar26 - iVar7 & ~(iVar26 - iVar7 >> 0x1f)) < uVar13) goto LAB_0027ba90;
      }
      (**(code **)(param_7 + uVar11 * 4))
                (iVar7 * (iVar9 + uVar16) + param_2,iVar1,iVar20,iVar7,
                 (int)(uVar23 << 2) >> (uVar4 & 0xff),(int)(uVar3 << 2) >> (uVar4 & 0xff));
      local_84 = local_84 + *(int *)(iVar6 + 0xdd0);
      local_7c = local_7c + *(int *)(iVar6 + 0xdd4);
      if (uVar10 == 4) goto LAB_0027be30;
      uVar4 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
      iVar6 = iVar6 + 8;
    } while( true );
  case 2:
    iVar1 = iVar7 + 1;
    local_70 = param_5 * 0x20 + param_1;
    iVar8 = iVar7 * 2;
    local_74 = 0;
    puVar5 = (uint *)(param_1 + 0x176c);
    local_94 = param_2;
    local_90 = param_3;
    local_8c = param_4;
    local_5c = (int *)(param_1 + (param_5 + 0x1c2) * 8);
    do {
      iVar9 = *local_5c;
      if (((*(int *)(param_1 + 0x1738) == iVar9 + 1) || (*(int *)(param_1 + 0x7a8) == 3)) ||
         (*(int *)(param_1 + 0x1780) != 0)) {
        piVar18 = param_6;
      }
      else {
        piVar18 = (int *)**(undefined4 **)(param_1 + 0x720);
      }
      uVar11 = (2 << (uVar19 & 0xff)) - 1;
      iVar14 = *(int *)(param_1 + 0x2d4) >> (uVar19 & 0xff);
      iVar12 = *(int *)(param_1 + 0x2d8) >> (uVar19 & 0xff);
      iVar26 = 8 >> (uVar19 & 0xff);
      iVar2 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
      iVar20 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
      iVar22 = *(int *)(param_1 + 0x1768);
      uVar10 = local_74 + *(int *)(local_70 + 0xdd4);
      uVar4 = *(uint *)(local_70 + 0xdd0);
      if (*(int *)(param_1 + 0x164c) != 0) {
        uVar4 = (int)uVar4 / 2;
        uVar10 = (int)uVar10 / 2;
      }
      iVar25 = iVar25 * iVar26;
      uVar16 = uVar11 & uVar4;
      uVar17 = uVar11 & uVar10;
      iVar21 = iVar26 * iVar6;
      uVar23 = uVar19 + 1;
      uVar3 = ((int)uVar4 >> (uVar23 & 0xff)) + iVar25 * 2;
      uVar13 = ((int)uVar10 >> (uVar23 & 0xff)) + iVar21 * 2;
      if (*(int *)(param_1 + 0x26c) == 2) {
        local_30 = uVar11 & (int)uVar4 >> 1 | uVar16 & 1;
        uVar24 = (int)uVar13 >> 1;
        local_2c = uVar11 & (int)uVar10 >> 1 | uVar17 & 1;
        local_78 = (int)uVar3 >> 1;
      }
      else if (*(int *)(param_1 + 0x26c) == 1) {
        uVar23 = uVar10 & ~((int)uVar10 >> 0x20);
        if ((int)uVar10 < 0) {
          uVar23 = uVar10 + 3;
        }
        uVar10 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar10 = uVar4 + 3;
        }
        local_2c = uVar11 & ((int)uVar23 >> 2) << 1;
        local_78 = iVar25 + (((int)uVar10 >> 2) >> (uVar19 & 0xff));
        local_30 = uVar11 & ((int)uVar10 >> 2) << 1;
        uVar24 = iVar21 + (((int)uVar23 >> 2) >> (uVar19 & 0xff));
      }
      else if (*puVar5 == 0) {
        uVar24 = uVar13;
        local_2c = uVar17;
        if (iVar22 == 0) {
          local_78 = uVar3;
          local_30 = uVar16;
        }
        else {
          local_78 = iVar25 + ((int)uVar4 / 2 >> (uVar23 & 0xff));
          local_30 = uVar11 & (int)uVar4 / 2;
        }
      }
      else {
        uVar24 = iVar21 + ((int)uVar10 / 2 >> (uVar23 & 0xff));
        local_78 = iVar25 + ((int)uVar4 / 2 >> (uVar23 & 0xff));
        local_30 = uVar11 & (int)uVar4 / 2;
        local_2c = uVar11 & (int)uVar10 / 2;
      }
      iVar25 = iVar14;
      if (uVar16 != 0) {
        iVar25 = iVar14 + -1;
      }
      uVar4 = iVar25 + iVar26 * -2;
      iVar26 = uVar24 * iVar20 + local_78;
      iVar25 = piVar18[1] + iVar26;
      local_68 = iVar26 + piVar18[2];
      local_88 = uVar13 * iVar2 + uVar3 + *piVar18;
      if ((uVar4 & ~((int)uVar4 >> 0x1f)) < uVar3 || (int)uVar24 < 0) {
LAB_0027bca6:
        (**(code **)(param_1 + 0xd04))
                  (*(undefined4 *)(param_1 + 0x778),local_88,iVar2,iVar2,0x11,0x11,uVar3,uVar13,
                   iVar14,iVar12);
        local_88 = *(int *)(param_1 + 0x778);
        iVar26 = *(int *)(param_1 + 0x2e0) * 0x12 + local_88;
        iVar21 = *(int *)(param_1 + 0x2e4) * 9 + iVar26;
        (**(code **)(param_1 + 0xd04))
                  (iVar26,iVar25,iVar20,iVar20,9,9,local_78,uVar24,iVar14 >> 1,iVar12 >> 1);
        (**(code **)(param_1 + 0xd04))
                  (iVar21,local_68,iVar20,iVar20,9,9,local_78,uVar24,iVar14 >> 1,iVar12 >> 1);
        iVar25 = iVar26;
        iVar12 = param_7;
        iVar26 = iVar7;
        local_68 = iVar21;
      }
      else {
        iVar26 = iVar12;
        if (uVar17 != 0) {
          iVar26 = iVar12 + -1;
        }
        if ((uint)(iVar26 - iVar7 & ~(iVar26 - iVar7 >> 0x1f)) < uVar13) goto LAB_0027bca6;
        iVar12 = param_7;
        iVar26 = iVar7;
      }
      if (iVar9 != 0) {
        iVar25 = iVar25 + *(int *)(param_1 + 0x2e4);
        local_88 = local_88 + *(int *)(param_1 + 0x2e0);
        local_68 = local_68 + *(int *)(param_1 + 0x2e4);
      }
      param_7 = iVar12;
      iVar7 = iVar26;
      (**(code **)(iVar12 + (uVar19 + 0x3fffffff) * 4))
                (local_94,local_88,iVar2,iVar26,(int)(uVar16 << 2) >> (uVar19 & 0xff),
                 (int)(uVar17 << 2) >> (uVar19 & 0xff));
      uVar4 = *puVar5;
      iVar9 = iVar1 >> 1;
      if (uVar4 == 0) {
        iVar9 = iVar26;
      }
      if (iVar9 != 0) {
        iVar22 = (uVar19 - 1) + iVar22;
        iVar26 = (int)(local_30 << 2) >> (uVar19 & 0xff);
        if (2 < iVar22) {
          iVar22 = 3;
        }
        iVar2 = (int)(local_2c << 2) >> (uVar19 & 0xff);
        (**(code **)(iVar12 + iVar22 * 4))(local_90,iVar25,iVar20,iVar9,iVar26,iVar2);
        (**(code **)(iVar12 + iVar22 * 4))(local_8c,local_68,iVar20,iVar9,iVar26,iVar2);
        uVar4 = *puVar5;
      }
      local_70 = local_70 + 8;
      local_74 = local_74 + iVar8;
      if (param_5 * 0x20 + 0x10 + param_1 == local_70) {
        return;
      }
      iVar25 = *(int *)(param_1 + 0x2e4) * (iVar8 >> (uVar4 & 0xff));
      local_90 = local_90 + iVar25;
      local_8c = local_8c + iVar25;
      uVar19 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
      local_94 = local_94 + *(int *)(param_1 + 0x2e0) * iVar7 * 2;
      iVar25 = *(int *)(param_1 + 0x10ac);
      local_5c = local_5c + 1;
    } while( true );
  case 3:
    if (*(int *)(param_1 + 0x1738) == 3) {
      iVar6 = param_1 + param_5 * 0x20;
      iVar20 = *(int *)(param_1 + (param_5 + 0x1c2) * 8);
      iVar1 = *(int *)(*(int *)(param_1 + 0x640) + 0x20) * 2;
      iVar9 = *(int *)(*(int *)(param_1 + 0x640) + 0x24) * 2;
      uVar4 = (2 << (uVar19 & 0xff)) - 1;
      iVar22 = *(int *)(param_1 + 0x1768);
      iVar12 = *(int *)(param_1 + 0x2d4) >> (uVar19 & 0xff);
      uVar10 = *(uint *)(iVar6 + 0xdd0);
      iVar6 = *(int *)(iVar6 + 0xdd4);
      iVar26 = *(int *)(param_1 + 0x2d8) >> (uVar19 & 0xff);
      if (*(int *)(param_1 + 0x164c) != 0) {
        uVar10 = (int)uVar10 / 2;
        iVar6 = iVar6 / 2;
      }
      uVar3 = uVar19 + 1;
      uVar17 = uVar4 & uVar10;
      iVar25 = iVar25 * iVar7;
      uVar11 = (1 - (1 << (uVar19 & 0xff))) * iVar20 + iVar6;
      iVar6 = iVar8 * iVar7;
      uVar23 = ((int)uVar10 >> (uVar3 & 0xff)) + iVar25 * 2;
      uVar13 = uVar4 & uVar11;
      uVar16 = (iVar6 * 2 >> 1) + ((int)uVar11 >> (uVar3 & 0xff));
      if (*(int *)(param_1 + 0x26c) == 2) {
        local_4c = uVar4 & (int)uVar10 >> 1 | uVar17 & 1;
        local_48 = uVar4 & (int)uVar11 >> 1 | uVar13 & 1;
        uVar24 = (int)uVar16 >> 1;
        local_7c = (int)uVar23 >> 1;
      }
      else if (*(int *)(param_1 + 0x26c) == 1) {
        uVar3 = uVar11 & ~((int)uVar11 >> 0x20);
        if ((int)uVar11 < 0) {
          uVar3 = uVar11 + 3;
        }
        uVar11 = uVar10 & ~((int)uVar10 >> 0x20);
        if ((int)uVar10 < 0) {
          uVar11 = uVar10 + 3;
        }
        local_7c = (((int)uVar11 >> 2) >> (uVar19 & 0xff)) + iVar25;
        local_4c = uVar4 & ((int)uVar11 >> 2) << 1;
        local_48 = uVar4 & ((int)uVar3 >> 2) << 1;
        uVar24 = (((int)uVar3 >> 2) >> (uVar19 & 0xff)) + iVar6;
      }
      else if (*(int *)(param_1 + 0x176c) == 0) {
        uVar24 = uVar16;
        local_48 = uVar13;
        if (iVar22 == 0) {
          local_7c = uVar23;
          local_4c = uVar17;
        }
        else {
          local_7c = ((int)uVar10 / 2 >> (uVar3 & 0xff)) + iVar25;
          local_4c = uVar4 & (int)uVar10 / 2;
        }
      }
      else {
        uVar24 = ((int)uVar11 / 2 >> (uVar3 & 0xff)) + (iVar6 >> 1);
        local_7c = ((int)uVar10 / 2 >> (uVar3 & 0xff)) + iVar25;
        local_4c = uVar4 & (int)uVar10 / 2;
        local_48 = uVar4 & (int)uVar11 / 2;
      }
      iVar25 = iVar12;
      if (uVar17 != 0) {
        iVar25 = iVar12 + -1;
      }
      uVar4 = iVar25 + iVar7 * -2;
      iVar6 = uVar24 * iVar9 + local_7c;
      iVar2 = uVar16 * iVar1 + uVar23 + *param_6;
      local_80 = (undefined4 *)(param_6[2] + iVar6);
      iVar25 = iVar26 >> 1;
      iVar6 = param_6[1] + iVar6;
      if ((uVar4 & ~((int)uVar4 >> 0x1f)) < uVar23 || (int)uVar24 < 0) {
LAB_0027c88a:
        iVar14 = iVar9 >> 1;
        (**(code **)(param_1 + 0xd04))
                  (*(undefined4 *)(param_1 + 0x778),iVar2,iVar1 >> 1,iVar1 >> 1,0x11,0x12,uVar23,
                   uVar16 * 2,iVar12,iVar26);
        iVar2 = *(int *)(param_1 + 0x778);
        iVar21 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar2;
        iVar26 = *(int *)(param_1 + 0x2e4) * 9 + iVar21;
        (**(code **)(param_1 + 0xd04))
                  (iVar21,iVar6,iVar14,iVar14,9,10,local_7c,uVar24 << 1,iVar12 >> 1,iVar25);
        (**(code **)(param_1 + 0xd04))
                  (iVar26,local_80,iVar14,iVar14,9,10,local_7c,uVar24 << 1,iVar12 >> 1,iVar25);
        iVar6 = iVar21;
        local_80 = (undefined4 *)iVar26;
      }
      else {
        iVar14 = iVar25;
        if (uVar13 != 0) {
          iVar14 = iVar25 + -1;
        }
        if ((uint)(iVar14 - iVar7 & ~(iVar14 - iVar7 >> 0x1f)) < uVar16) goto LAB_0027c88a;
      }
      if (iVar20 != 0) {
        iVar2 = iVar2 + *(int *)(param_1 + 0x2e0);
        iVar6 = iVar6 + *(int *)(param_1 + 0x2e4);
        local_80 = (undefined4 *)((int)local_80 + *(int *)(param_1 + 0x2e4));
      }
      iVar25 = iVar7;
      (**(code **)(param_7 + (uVar19 + 0x3fffffff) * 4))
                (param_2,iVar2,iVar1,iVar7,(int)(uVar17 << 2) >> (uVar19 & 0xff),
                 (int)(uVar13 << 2) >> (uVar19 & 0xff));
      if (*(int *)(param_1 + 0x176c) == 0) {
        iVar7 = iVar25;
      }
      else {
        iVar7 = iVar7 + 1 >> 1;
      }
      if (iVar7 != 0) {
        iVar22 = (uVar19 - 1) + iVar22;
        iVar1 = (int)(local_4c << 2) >> (uVar19 & 0xff);
        if (2 < iVar22) {
          iVar22 = 3;
        }
        iVar12 = (int)(local_48 << 2) >> (uVar19 & 0xff);
        (**(code **)(param_7 + iVar22 * 4))(param_3,iVar6,iVar9,iVar7,iVar1,iVar12);
        (**(code **)(param_7 + iVar22 * 4))(param_4,local_80,iVar9,iVar7,iVar1,iVar12);
      }
      iVar9 = param_5 * 0x20 + param_1;
      iVar12 = *(int *)(param_1 + param_5 * 8 + 0xe14);
      uVar10 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
      iVar7 = *(int *)(param_1 + 0x2d8) >> (uVar10 & 0xff);
      iVar6 = *(int *)(*(int *)(param_1 + 0x640) + 0x20) * 2;
      iVar20 = *(int *)(iVar9 + 0xddc);
      iVar1 = *(int *)(*(int *)(param_1 + 0x640) + 0x24) * 2;
      uVar4 = (2 << (uVar10 & 0xff)) - 1;
      uVar19 = *(uint *)(iVar9 + 0xdd8);
      iVar22 = 8 >> (uVar10 & 0xff);
      iVar9 = *(int *)(param_1 + 0x1768);
      iVar26 = *(int *)(param_1 + 0x2d4) >> (uVar10 & 0xff);
      if (*(int *)(param_1 + 0x164c) != 0) {
        uVar19 = (int)uVar19 / 2;
        iVar20 = iVar20 / 2;
      }
      uVar11 = (1 - iVar12) * ((1 << (uVar10 & 0xff)) + -1) + iVar20;
      iVar20 = *(int *)(param_1 + 0x10ac) * iVar22;
      iVar8 = iVar22 * iVar8;
      uVar3 = uVar10 + 1;
      uVar13 = uVar4 & uVar11;
      uVar16 = uVar4 & uVar19;
      uVar23 = ((int)uVar11 >> (uVar3 & 0xff)) + (iVar8 * 2 >> 1);
      uVar17 = ((int)uVar19 >> (uVar3 & 0xff)) + iVar20 * 2;
      if (*(int *)(param_1 + 0x26c) == 2) {
        uVar15 = (int)uVar17 >> 1;
        uVar24 = (int)uVar23 >> 1;
        local_60 = uVar4 & (int)uVar19 >> 1 | uVar16 & 1;
        local_5c = (int *)(uVar4 & (int)uVar11 >> 1 | uVar13 & 1);
      }
      else if (*(int *)(param_1 + 0x26c) == 1) {
        uVar3 = uVar19 & ~((int)uVar19 >> 0x20);
        if ((int)uVar19 < 0) {
          uVar3 = uVar19 + 3;
        }
        uVar19 = uVar11 & ~((int)uVar11 >> 0x20);
        if ((int)uVar11 < 0) {
          uVar19 = uVar11 + 3;
        }
        uVar15 = (((int)uVar3 >> 2) >> (uVar10 & 0xff)) + iVar20;
        uVar24 = (((int)uVar19 >> 2) >> (uVar10 & 0xff)) + iVar8;
        local_60 = uVar4 & ((int)uVar3 >> 2) << 1;
        local_5c = (int *)(uVar4 & ((int)uVar19 >> 2) << 1);
      }
      else if (*(int *)(param_1 + 0x176c) == 0) {
        uVar24 = uVar23;
        local_5c = (int *)uVar13;
        if (iVar9 == 0) {
          uVar15 = uVar17;
          local_60 = uVar16;
        }
        else {
          uVar15 = ((int)uVar19 / 2 >> (uVar3 & 0xff)) + iVar20;
          local_60 = uVar4 & (int)uVar19 / 2;
        }
      }
      else {
        uVar15 = ((int)uVar19 / 2 >> (uVar3 & 0xff)) + iVar20;
        uVar24 = ((int)uVar11 / 2 >> (uVar3 & 0xff)) + (iVar8 >> 1);
        local_60 = uVar4 & (int)uVar19 / 2;
        local_5c = (int *)(uVar4 & (int)uVar11 / 2);
      }
      iVar8 = iVar26;
      if (uVar16 != 0) {
        iVar8 = iVar26 + -1;
      }
      uVar19 = iVar8 + iVar22 * -2;
      iVar20 = uVar24 * iVar1 + uVar15;
      iVar2 = uVar23 * iVar6 + uVar17 + *param_6;
      iVar8 = param_6[1] + iVar20;
      iVar20 = iVar20 + param_6[2];
      iVar22 = iVar7 >> 1;
      if ((uVar19 & ~((int)uVar19 >> 0x1f)) < uVar17 || (int)uVar24 < 0) {
LAB_0027cb18:
        (**(code **)(param_1 + 0xd04))
                  (*(undefined4 *)(param_1 + 0x778),iVar2,iVar6 >> 1,iVar6 >> 1,0x11,0x12,uVar17,
                   uVar23 * 2,iVar26,iVar7,param_7,iVar25,iVar22);
        iVar2 = *(int *)(param_1 + 0x778);
        iVar14 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar2;
        iVar21 = iVar14 + *(int *)(param_1 + 0x2e4) * 9;
        iVar7 = iVar1 >> 1;
        (**(code **)(param_1 + 0xd04))
                  (iVar14,iVar8,iVar7,iVar7,9,10,uVar15,uVar24 << 1,iVar26 >> 1,iVar22);
        (**(code **)(param_1 + 0xd04))
                  (iVar21,iVar20,iVar7,iVar7,9,10,uVar15,uVar24 << 1,iVar26 >> 1,iVar22);
        iVar8 = iVar14;
        iVar20 = iVar21;
      }
      else {
        iVar14 = iVar22;
        if (uVar13 != 0) {
          iVar14 = iVar22 + -1;
        }
        if ((uint)(iVar14 - iVar25 & ~(iVar14 - iVar25 >> 0x1f)) < uVar23) goto LAB_0027cb18;
      }
      iVar7 = *(int *)(param_1 + 0x2e4);
      if (iVar12 != 0) {
        iVar2 = iVar2 + *(int *)(param_1 + 0x2e0);
        iVar8 = iVar8 + iVar7;
        iVar20 = iVar20 + iVar7;
      }
      iVar12 = iVar25;
      (**(code **)(param_7 + (uVar10 + 0x3fffffff) * 4))
                (param_2 + *(int *)(param_1 + 0x2e0),iVar2,iVar6,iVar25,
                 (int)(uVar16 << 2) >> (uVar10 & 0xff),(int)(uVar13 << 2) >> (uVar10 & 0xff));
      if (*(int *)(param_1 + 0x176c) != 0) {
        iVar12 = iVar25 >> 1;
      }
      if (iVar12 == 0) {
        return;
      }
      iVar9 = (uVar10 - 1) + iVar9;
      if (2 < iVar9) {
        iVar9 = 3;
      }
      (**(code **)(param_7 + iVar9 * 4))
                (param_3 + iVar7,iVar8,iVar1,iVar12,(int)(local_60 << 2) >> (uVar10 & 0xff),
                 ((int)local_5c << 2) >> (uVar10 & 0xff));
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_7 + iVar9 * 4);
      param_4 = param_4 + iVar7;
      goto LAB_0027bfa2;
    }
    iVar8 = *(int *)(param_1 + (param_5 + 0x1c2) * 8);
    if (((*(int *)(param_1 + 0x1738) != iVar8 + 1) && (*(int *)(param_1 + 0x7a8) != 3)) &&
       (*(int *)(param_1 + 0x1780) == 0)) {
      param_6 = (int *)**(undefined4 **)(param_1 + 0x720);
    }
    iVar1 = param_1 + param_5 * 0x20;
    uVar10 = *(uint *)(iVar1 + 0xdd4);
    uVar11 = *(uint *)(iVar1 + 0xdd0);
    uVar4 = (2 << (uVar19 & 0xff)) - 1;
    iVar22 = *(int *)(param_1 + 0x2d4) >> (uVar19 & 0xff);
    iVar1 = *(int *)(param_1 + 0x2d8) >> (uVar19 & 0xff);
    iVar20 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
    iVar12 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
    local_88 = iVar7 * 2;
    iVar9 = *(int *)(param_1 + 0x1768);
    if (*(int *)(param_1 + 0x164c) != 0) {
      uVar11 = (int)uVar11 / 2;
      uVar10 = (int)uVar10 / 2;
    }
    uVar13 = uVar19 + 1;
    iVar25 = iVar25 * iVar7;
    uVar16 = uVar4 & uVar11;
    iVar6 = iVar7 * iVar6;
    uVar17 = uVar4 & uVar10;
    uVar23 = ((int)uVar10 >> (uVar13 & 0xff)) + iVar6 * 2;
    uVar3 = ((int)uVar11 >> (uVar13 & 0xff)) + iVar25 * 2;
    if (*(int *)(param_1 + 0x26c) == 2) {
      uVar24 = (int)uVar23 >> 1;
      local_68 = uVar4 & (int)uVar11 >> 1 | uVar16 & 1;
      local_64 = uVar4 & (int)uVar10 >> 1 | uVar17 & 1;
      uVar13 = (int)uVar3 >> 1;
    }
    else if (*(int *)(param_1 + 0x26c) == 1) {
      uVar13 = uVar11 & ~((int)uVar11 >> 0x20);
      if ((int)uVar11 < 0) {
        uVar13 = uVar11 + 3;
      }
      uVar11 = uVar10 & ~((int)uVar10 >> 0x20);
      if ((int)uVar10 < 0) {
        uVar11 = uVar10 + 3;
      }
      local_68 = uVar4 & ((int)uVar13 >> 2) << 1;
      uVar13 = iVar25 + (((int)uVar13 >> 2) >> (uVar19 & 0xff));
      uVar24 = (((int)uVar11 >> 2) >> (uVar19 & 0xff)) + iVar6;
      local_64 = uVar4 & ((int)uVar11 >> 2) << 1;
    }
    else if (*(int *)(param_1 + 0x176c) == 0) {
      uVar24 = uVar23;
      local_64 = uVar17;
      if (iVar9 == 0) {
        uVar13 = uVar3;
        local_68 = uVar16;
      }
      else {
        uVar13 = iVar25 + ((int)uVar11 / 2 >> (uVar13 & 0xff));
        local_68 = uVar4 & (int)uVar11 / 2;
      }
    }
    else {
      uVar24 = ((int)uVar10 / 2 >> (uVar13 & 0xff)) + iVar6;
      uVar13 = iVar25 + ((int)uVar11 / 2 >> (uVar13 & 0xff));
      local_68 = uVar4 & (int)uVar11 / 2;
      local_64 = uVar4 & (int)uVar10 / 2;
    }
    iVar25 = iVar22;
    if (uVar16 != 0) {
      iVar25 = iVar22 + -1;
    }
    uVar10 = iVar25 + iVar7 * -2;
    uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
    iVar25 = uVar24 * iVar12 + uVar13;
    uVar4 = uVar10;
    if (uVar3 <= uVar10) {
      uVar4 = 0;
    }
    if (uVar10 < uVar3) {
      uVar4 = 1;
    }
    iVar6 = param_6[1] + iVar25;
    iVar26 = uVar23 * iVar20 + uVar3 + *param_6;
    local_78 = iVar25 + param_6[2];
    if (uVar4 == 0 && -1 < (int)uVar24) {
      iVar25 = iVar1;
      if (uVar17 != 0) {
        iVar25 = iVar1 + -1;
      }
      uVar4 = iVar25 + iVar7 * -2;
      if ((uVar4 & ~((int)uVar4 >> 0x1f)) < uVar23) goto LAB_0027b852;
    }
    else {
LAB_0027b852:
      (**(code **)(param_1 + 0xd04))
                (*(undefined4 *)(param_1 + 0x778),iVar26,iVar20,iVar20,0x11,0x11,uVar3,uVar23,iVar22
                 ,iVar1);
      iVar26 = *(int *)(param_1 + 0x778);
      iVar25 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar26;
      iVar7 = *(int *)(param_1 + 0x2e4) * 9 + iVar25;
      (**(code **)(param_1 + 0xd04))
                (iVar25,iVar6,iVar12,iVar12,9,9,uVar13,uVar24,iVar22 >> 1,iVar1 >> 1);
      (**(code **)(param_1 + 0xd04))
                (iVar7,local_78,iVar12,iVar12,9,9,uVar13,uVar24,iVar22 >> 1,iVar1 >> 1);
      iVar6 = iVar25;
      local_78 = iVar7;
    }
    if (iVar8 != 0) {
      iVar26 = iVar26 + *(int *)(param_1 + 0x2e0);
      iVar6 = iVar6 + *(int *)(param_1 + 0x2e4);
      local_78 = local_78 + *(int *)(param_1 + 0x2e4);
    }
    (**(code **)(param_7 + (uVar19 + 0x3fffffff) * 4))
              (param_2,iVar26,iVar20,local_88,(int)(uVar16 << 2) >> (uVar19 & 0xff),
               (int)(uVar17 << 2) >> (uVar19 & 0xff));
    if (*(int *)(param_1 + 0x176c) != 0) {
      local_88 = (int)(local_88 + 1) >> 1;
    }
    if (local_88 == 0) {
      return;
    }
    iVar9 = (uVar19 - 1) + iVar9;
    if (2 < iVar9) {
      iVar9 = 3;
    }
    (**(code **)(param_7 + iVar9 * 4))
              (param_3,iVar6,iVar12,local_88,(int)(local_68 << 2) >> (uVar19 & 0xff),
               (int)(local_64 << 2) >> (uVar19 & 0xff));
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_7 + iVar9 * 4);
    goto LAB_0027c3dc;
  case 4:
    local_58 = *(int *)(param_1 + 0x1738);
    if (local_58 == 3) {
      local_4c = param_1 + param_5 * 0x20;
      local_58 = 0;
LAB_0027c420:
      local_6c = local_4c;
      local_68 = 1;
      do {
        uVar11 = (2 << (uVar19 & 0xff)) - 1;
        uVar10 = 1 - local_68;
        iVar22 = *(int *)(param_1 + 0x2d8) >> (uVar19 & 0xff);
        iVar1 = *(int *)(*(int *)(param_1 + 0x640) + 0x24) * 2;
        iVar6 = *(int *)(*(int *)(param_1 + 0x640) + 0x20) * 2;
        iVar26 = *(int *)(param_1 + 0x2d4) >> (uVar19 & 0xff);
        uVar4 = *(uint *)(local_6c + 0xdd0);
        iVar12 = *(int *)(local_6c + 0xdd4);
        iVar20 = 8 >> (uVar19 & 0xff);
        iVar9 = *(int *)(param_1 + 0x1768);
        if (*(int *)(param_1 + 0x164c) != 0) {
          uVar4 = (int)uVar4 / 2;
          iVar12 = iVar12 / 2;
        }
        iVar25 = iVar25 * iVar20;
        uVar24 = uVar19 + 1;
        uVar23 = (uVar10 - (local_58 ^ uVar10)) * ((1 << (uVar19 & 0xff)) + -1) + iVar12;
        uVar3 = uVar11 & uVar4;
        iVar12 = iVar20 * iVar8;
        uVar13 = ((int)uVar4 >> (uVar24 & 0xff)) + iVar25 * 2;
        uVar16 = uVar11 & uVar23;
        uVar17 = ((int)uVar23 >> (uVar24 & 0xff)) + (iVar12 * 2 >> 1);
        if (*(int *)(param_1 + 0x26c) == 2) {
          local_3c = uVar11 & (int)uVar4 >> 1 | uVar3 & 1;
          local_38 = uVar11 & (int)uVar23 >> 1 | uVar16 & 1;
          uVar23 = (int)uVar17 >> 1;
          local_70 = (int)uVar13 >> 1;
        }
        else if (*(int *)(param_1 + 0x26c) == 1) {
          uVar24 = uVar4 & ~((int)uVar4 >> 0x20);
          if ((int)uVar4 < 0) {
            uVar24 = uVar4 + 3;
          }
          uVar4 = uVar23 & ~((int)uVar23 >> 0x20);
          if ((int)uVar23 < 0) {
            uVar4 = uVar23 + 3;
          }
          local_70 = (((int)uVar24 >> 2) >> (uVar19 & 0xff)) + iVar25;
          local_3c = uVar11 & ((int)uVar24 >> 2) << 1;
          local_38 = uVar11 & ((int)uVar4 >> 2) << 1;
          uVar23 = iVar12 + (((int)uVar4 >> 2) >> (uVar19 & 0xff));
        }
        else if (*(int *)(param_1 + 0x176c) == 0) {
          uVar23 = uVar17;
          local_38 = uVar16;
          if (iVar9 == 0) {
            local_70 = uVar13;
            local_3c = uVar3;
          }
          else {
            local_70 = ((int)uVar4 / 2 >> (uVar24 & 0xff)) + iVar25;
            local_3c = uVar11 & (int)uVar4 / 2;
          }
        }
        else {
          local_3c = uVar11 & (int)uVar4 / 2;
          local_38 = uVar11 & (int)uVar23 / 2;
          local_70 = ((int)uVar4 / 2 >> (uVar24 & 0xff)) + iVar25;
          uVar23 = ((int)uVar23 / 2 >> (uVar24 & 0xff)) + (iVar12 >> 1);
        }
        iVar25 = iVar26;
        if (uVar3 != 0) {
          iVar25 = iVar26 + -1;
        }
        uVar11 = iVar25 + iVar20 * -2;
        uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
        iVar25 = uVar23 * iVar1 + local_70;
        uVar4 = uVar11;
        if (uVar13 <= uVar11) {
          uVar4 = 0;
        }
        if (uVar11 < uVar13) {
          uVar4 = 1;
        }
        iVar2 = param_6[2] + iVar25;
        iVar20 = uVar17 * iVar6 + uVar13 + *param_6;
        iVar25 = param_6[1] + iVar25;
        iVar12 = iVar22 >> 1;
        if (uVar4 == 0 && -1 < (int)uVar23) {
          iVar14 = iVar12;
          if (uVar16 != 0) {
            iVar14 = iVar12 + -1;
          }
          if ((uint)(iVar14 - iVar7 & ~(iVar14 - iVar7 >> 0x1f)) < uVar17) goto LAB_0027c57e;
          iVar12 = param_7;
          iVar22 = iVar7;
        }
        else {
LAB_0027c57e:
          iVar14 = iVar1 >> 1;
          (**(code **)(param_1 + 0xd04))
                    (*(undefined4 *)(param_1 + 0x778),iVar20,iVar6 >> 1,iVar6 >> 1,0x11,0x12,uVar13,
                     uVar17 * 2,iVar26,iVar22);
          iVar20 = *(int *)(param_1 + 0x778);
          iVar22 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar20;
          iVar21 = iVar22 + *(int *)(param_1 + 0x2e4) * 9;
          (**(code **)(param_1 + 0xd04))
                    (iVar22,iVar25,iVar14,iVar14,9,10,local_70,uVar23 << 1,iVar26 >> 1,iVar12);
          (**(code **)(param_1 + 0xd04))
                    (iVar21,iVar2,iVar14,iVar14,9,10,local_70,uVar23 << 1,iVar26 >> 1,iVar12);
          iVar25 = iVar22;
          iVar2 = iVar21;
          iVar12 = param_7;
          iVar22 = iVar7;
        }
        if (uVar10 == 0) {
          iVar26 = param_2;
          iVar14 = param_3;
          local_70 = param_4;
        }
        else {
          local_70 = param_4 + *(int *)(param_1 + 0x2e4);
          iVar26 = *(int *)(param_1 + 0x2e0) + param_2;
          iVar14 = param_3 + *(int *)(param_1 + 0x2e4);
        }
        if (local_58 != uVar10) {
          iVar20 = iVar20 + *(int *)(param_1 + 0x2e0);
          iVar25 = iVar25 + *(int *)(param_1 + 0x2e4);
          iVar2 = iVar2 + *(int *)(param_1 + 0x2e4);
        }
        iVar7 = iVar22;
        (**(code **)(iVar12 + (uVar19 + 0x3fffffff) * 4))
                  (iVar26,iVar20,iVar6,iVar22,(int)(uVar3 << 2) >> (uVar19 & 0xff),
                   (int)(uVar16 << 2) >> (uVar19 & 0xff));
        iVar6 = iVar7;
        if (*(int *)(param_1 + 0x176c) != 0) {
          iVar6 = (int)(iVar22 + local_68) >> 1;
        }
        param_7 = iVar12;
        if (iVar6 != 0) {
          iVar9 = (uVar19 - 1) + iVar9;
          iVar20 = (int)(local_3c << 2) >> (uVar19 & 0xff);
          if (2 < iVar9) {
            iVar9 = 3;
          }
          iVar22 = (int)(local_38 << 2) >> (uVar19 & 0xff);
          (**(code **)(iVar12 + iVar9 * 4))(iVar14,iVar25,iVar1,iVar6,iVar20,iVar22);
          (**(code **)(iVar12 + iVar9 * 4))(local_70,iVar2,iVar1,iVar6,iVar20,iVar22);
        }
        local_6c = local_6c + 8;
        if (local_68 == 0) goto code_r0x0027c6e4;
        local_68 = 0;
        uVar19 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
        iVar25 = *(int *)(param_1 + 0x10ac);
      } while( true );
    }
    local_78 = param_1 + param_5 * 0x20;
    iVar8 = 0;
    do {
      iVar22 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
      uVar11 = (2 << (uVar19 & 0xff)) - 1;
      iVar9 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
      iVar20 = *(int *)(param_1 + 0x2d8) >> (uVar19 & 0xff);
      iVar1 = *(int *)(param_1 + 0x1768);
      iVar12 = 8 >> (uVar19 & 0xff);
      iVar26 = *(int *)(param_1 + 0x2d4) >> (uVar19 & 0xff);
      uVar10 = *(uint *)(local_78 + 0xdd0);
      uVar4 = *(uint *)(local_78 + 0xdd4);
      if (*(int *)(param_1 + 0x164c) != 0) {
        uVar10 = (int)uVar10 / 2;
        uVar4 = (int)uVar4 / 2;
      }
      iVar25 = iVar25 * iVar12;
      uVar16 = uVar11 & uVar10;
      uVar17 = uVar11 & uVar4;
      iVar2 = iVar12 * iVar6;
      uVar23 = uVar19 + 1;
      uVar3 = ((int)uVar10 >> (uVar23 & 0xff)) + iVar25 * 2;
      uVar13 = ((int)uVar4 >> (uVar23 & 0xff)) + iVar2 * 2;
      if (*(int *)(param_1 + 0x26c) == 2) {
        local_3c = uVar11 & (int)uVar10 >> 1 | uVar16 & 1;
        local_38 = uVar11 & (int)uVar4 >> 1 | uVar17 & 1;
        local_88 = (int)uVar3 >> 1;
        local_7c = (int)uVar13 >> 1;
      }
      else if (*(int *)(param_1 + 0x26c) == 1) {
        uVar23 = uVar10 & ~((int)uVar10 >> 0x20);
        if ((int)uVar10 < 0) {
          uVar23 = uVar10 + 3;
        }
        uVar10 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar10 = uVar4 + 3;
        }
        local_3c = uVar11 & ((int)uVar23 >> 2) << 1;
        local_38 = uVar11 & ((int)uVar10 >> 2) << 1;
        local_88 = iVar25 + (((int)uVar23 >> 2) >> (uVar19 & 0xff));
        local_7c = iVar2 + (((int)uVar10 >> 2) >> (uVar19 & 0xff));
      }
      else if (*(int *)(param_1 + 0x176c) == 0) {
        local_7c = uVar13;
        local_38 = uVar17;
        if (iVar1 == 0) {
          local_88 = uVar3;
          local_3c = uVar16;
        }
        else {
          local_88 = iVar25 + ((int)uVar10 / 2 >> (uVar23 & 0xff));
          local_3c = uVar11 & (int)uVar10 / 2;
        }
      }
      else {
        local_3c = uVar11 & (int)uVar10 / 2;
        local_38 = uVar11 & (int)uVar4 / 2;
        local_88 = iVar25 + ((int)uVar10 / 2 >> (uVar23 & 0xff));
        local_7c = iVar2 + ((int)uVar4 / 2 >> (uVar23 & 0xff));
      }
      iVar25 = iVar26;
      if (uVar16 != 0) {
        iVar25 = iVar26 + -1;
      }
      uVar4 = iVar25 + iVar12 * -2;
      iVar25 = local_7c * iVar22 + local_88;
      iVar12 = uVar13 * iVar9 + uVar3 + *param_6;
      local_5c = (int *)(param_6[2] + iVar25);
      local_60 = param_6[1] + iVar25;
      if ((uVar4 & ~((int)uVar4 >> 0x1f)) < uVar3 || (int)local_7c < 0) {
LAB_0027c0a0:
        (**(code **)(param_1 + 0xd04))
                  (*(undefined4 *)(param_1 + 0x778),iVar12,iVar9,iVar9,0x11,0x11,uVar3,uVar13,iVar26
                   ,iVar20);
        iVar12 = *(int *)(param_1 + 0x778);
        iVar2 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar12;
        iVar25 = *(int *)(param_1 + 0x2e4) * 9 + iVar2;
        (**(code **)(param_1 + 0xd04))
                  (iVar2,local_60,iVar22,iVar22,9,9,local_88,local_7c,iVar26 >> 1,iVar20 >> 1);
        (**(code **)(param_1 + 0xd04))
                  (iVar25,local_5c,iVar22,iVar22,9,9,local_88,local_7c,iVar26 >> 1,iVar20 >> 1);
        local_60 = iVar2;
        local_5c = (int *)iVar25;
      }
      else {
        iVar25 = iVar20;
        if (uVar17 != 0) {
          iVar25 = iVar20 + -1;
        }
        uVar4 = iVar25 + iVar7 * -2;
        if ((uVar4 & ~((int)uVar4 >> 0x1f)) < uVar13) goto LAB_0027c0a0;
      }
      if (iVar8 + 1 != local_58) {
        iVar12 = iVar12 + *(int *)(param_1 + 0x2e0);
        local_60 = local_60 + *(int *)(param_1 + 0x2e4);
        local_5c = (int *)((int)local_5c + *(int *)(param_1 + 0x2e4));
      }
      (**(code **)(param_7 + (uVar19 + 0x3fffffff) * 4))
                (param_2,iVar12,iVar9,iVar7 * 2,(int)(uVar16 << 2) >> (uVar19 & 0xff),
                 (int)(uVar17 << 2) >> (uVar19 & 0xff));
      iVar25 = iVar7 * 2;
      if (*(int *)(param_1 + 0x176c) != 0) {
        iVar25 = iVar7;
      }
      if (iVar25 != 0) {
        iVar1 = (uVar19 - 1) + iVar1;
        iVar9 = (int)(local_3c << 2) >> (uVar19 & 0xff);
        if (2 < iVar1) {
          iVar1 = 3;
        }
        iVar12 = (int)(local_38 << 2) >> (uVar19 & 0xff);
        (**(code **)(param_7 + iVar1 * 4))(param_3,local_60,iVar22,iVar25,iVar9,iVar12);
        (**(code **)(param_7 + iVar1 * 4))(param_4,local_5c,iVar22,iVar25,iVar9,iVar12);
      }
      if (*(int *)(param_1 + 0x1780) == 0) {
        param_6 = (int *)**(undefined4 **)(param_1 + 0x720);
      }
      local_78 = local_78 + 0x10;
      if (iVar8 + 1 == 2) {
        return;
      }
      iVar25 = *(int *)(param_1 + 0x10ac);
      uVar19 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
      local_58 = *(int *)(param_1 + 0x1738);
      iVar8 = 1;
      param_7 = param_1 + 0x810;
    } while( true );
  }
  iVar9 = param_1 + param_5 * 0x20;
  iVar6 = *(int *)(param_1 + 0x2d8) >> (uVar19 & 0xff);
  iVar20 = *(int *)(param_1 + 0x2d4) >> (uVar19 & 0xff);
  uVar11 = *(uint *)(iVar9 + 0xdd0);
  local_84 = iVar7 * 2;
  iVar1 = *(int *)(param_1 + 0x1768);
  uVar4 = (2 << (uVar19 & 0xff)) - 1;
  uVar10 = *(uint *)(iVar9 + 0xdd4);
  iVar9 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
  iVar12 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
  if (*(int *)(param_1 + 0x164c) != 0) {
    uVar11 = (int)uVar11 / 2;
    uVar10 = (int)uVar10 / 2;
  }
  uVar17 = uVar19 + 1;
  iVar25 = iVar25 * iVar7;
  iVar8 = iVar8 * iVar7;
  uVar3 = uVar4 & uVar11;
  uVar13 = uVar4 & uVar10;
  uVar23 = ((int)uVar10 >> (uVar17 & 0xff)) + iVar8 * 2;
  uVar16 = ((int)uVar11 >> (uVar17 & 0xff)) + iVar25 * 2;
  if (*(int *)(param_1 + 0x26c) == 2) {
    uVar24 = (int)uVar23 >> 1;
    local_6c = uVar4 & (int)uVar11 >> 1 | uVar3 & 1;
    local_68 = uVar4 & (int)uVar10 >> 1 | uVar13 & 1;
    uVar15 = (int)uVar16 >> 1;
  }
  else if (*(int *)(param_1 + 0x26c) == 1) {
    uVar17 = uVar11 & ~((int)uVar11 >> 0x20);
    if ((int)uVar11 < 0) {
      uVar17 = uVar11 + 3;
    }
    uVar11 = uVar10 & ~((int)uVar10 >> 0x20);
    if ((int)uVar10 < 0) {
      uVar11 = uVar10 + 3;
    }
    local_6c = uVar4 & ((int)uVar17 >> 2) << 1;
    uVar15 = (((int)uVar17 >> 2) >> (uVar19 & 0xff)) + iVar25;
    uVar24 = iVar8 + (((int)uVar11 >> 2) >> (uVar19 & 0xff));
    local_68 = uVar4 & ((int)uVar11 >> 2) << 1;
  }
  else if (*(int *)(param_1 + 0x176c) == 0) {
    uVar24 = uVar23;
    local_68 = uVar13;
    if (iVar1 == 0) {
      uVar15 = uVar16;
      local_6c = uVar3;
    }
    else {
      uVar15 = ((int)uVar11 / 2 >> (uVar17 & 0xff)) + iVar25;
      local_6c = uVar4 & (int)uVar11 / 2;
    }
  }
  else {
    local_6c = uVar4 & (int)uVar11 / 2;
    local_68 = uVar4 & (int)uVar10 / 2;
    uVar15 = ((int)uVar11 / 2 >> (uVar17 & 0xff)) + iVar25;
    uVar24 = iVar8 + ((int)uVar10 / 2 >> (uVar17 & 0xff));
  }
  iVar25 = iVar20;
  if (uVar3 != 0) {
    iVar25 = iVar20 + -1;
  }
  uVar10 = iVar25 + iVar7 * -2;
  uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
  iVar25 = uVar24 * iVar12 + uVar15;
  uVar4 = uVar10;
  if (uVar16 <= uVar10) {
    uVar4 = 0;
  }
  if (uVar10 < uVar16) {
    uVar4 = 1;
  }
  iVar8 = param_6[1] + iVar25;
  iVar22 = uVar23 * iVar9 + uVar16 + *param_6;
  local_78 = iVar25 + param_6[2];
  if (uVar4 == 0 && -1 < (int)uVar24) {
    iVar25 = iVar6;
    if (uVar13 != 0) {
      iVar25 = iVar6 + -1;
    }
    uVar4 = iVar25 + iVar7 * -2;
    if ((uVar4 & ~((int)uVar4 >> 0x1f)) < uVar23) goto LAB_0027c2c0;
  }
  else {
LAB_0027c2c0:
    iVar7 = iVar20 >> 1;
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),iVar22,iVar9,iVar9,0x11,0x11,uVar16,uVar23,iVar20,
               iVar6,param_7,uVar15,iVar7);
    iVar22 = *(int *)(param_1 + 0x778);
    iVar20 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar22;
    iVar25 = *(int *)(param_1 + 0x2e4) * 9 + iVar20;
    (**(code **)(param_1 + 0xd04))(iVar20,iVar8,iVar12,iVar12,9,9,uVar15,uVar24,iVar7,iVar6 >> 1);
    (**(code **)(param_1 + 0xd04))(iVar25,local_78,iVar12,iVar12,9,9,uVar15,uVar24,iVar7,iVar6 >> 1)
    ;
    iVar8 = iVar20;
    local_78 = iVar25;
  }
  (**(code **)(param_7 + (uVar19 + 0x3fffffff) * 4))
            (param_2,iVar22,iVar9,local_84,(int)(uVar3 << 2) >> (uVar19 & 0xff),
             (int)(uVar13 << 2) >> (uVar19 & 0xff));
  if (*(int *)(param_1 + 0x176c) != 0) {
    local_84 = (int)(local_84 + 1) >> 1;
  }
  if (local_84 == 0) {
    return;
  }
  iVar1 = (uVar19 - 1) + iVar1;
  if (2 < iVar1) {
    iVar1 = 3;
  }
  (**(code **)(param_7 + iVar1 * 4))
            (param_3,iVar8,iVar12,local_84,(int)(local_6c << 2) >> (uVar19 & 0xff),
             (int)(local_68 << 2) >> (uVar19 & 0xff));
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_7 + iVar1 * 4);
  local_88 = local_84;
LAB_0027c3dc:
                    /* WARNING: Could not recover jumptable at 0x0027c3e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_4,local_78,iVar12,local_88);
  return;
code_r0x0027c6e4:
  local_4c = local_4c + 0x10;
  if (local_58 != 0) {
    return;
  }
  uVar19 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
  iVar25 = *(int *)(param_1 + 0x10ac);
  local_58 = 1;
  param_7 = param_1 + 0x810;
  goto LAB_0027c420;
LAB_0027be30:
  uVar4 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
  uVar10 = uVar4 + 1;
  iVar7 = *(int *)(param_1 + 0x2d8) >> (uVar10 & 0xff);
  uVar11 = (2 << (uVar4 & 0xff)) - 1;
  iVar25 = *(int *)(param_1 + 0x2d4) >> (uVar10 & 0xff);
  uVar19 = uVar4;
  if (2 < (int)uVar4) {
    uVar19 = 3;
  }
  iVar12 = 8 >> (uVar4 & 0xff);
  if (*(int *)(param_1 + 0x164c) != 0) {
    local_84 = (int)local_84 / 2;
    local_7c = (int)local_7c / 2;
  }
  uVar16 = (uint)(byte)(&DAT_004a8300)[local_7c & 0xf] + ((int)local_7c >> 3);
  iVar6 = *(int *)(param_1 + 0x2e4);
  uVar13 = (uint)(byte)(&DAT_004a8300)[local_84 & 0xf] + ((int)local_84 >> 3);
  uVar3 = uVar11 & uVar16;
  iVar8 = (int)uVar13 >> (uVar10 & 0xff);
  uVar11 = uVar11 & uVar13;
  uVar13 = *(int *)(param_1 + 0x10ac) * iVar12 + iVar8;
  if (uVar11 != 0) {
    iVar8 = 1;
  }
  uVar10 = *(int *)(param_1 + 0x10b0) * iVar12 + ((int)uVar16 >> (uVar10 & 0xff));
  if (uVar11 == 0) {
    iVar8 = 0;
  }
  uVar16 = (iVar25 - iVar8) - iVar12;
  iVar20 = iVar6 * uVar10 + uVar13;
  if ((uVar16 & ~((int)uVar16 >> 0x1f)) < uVar13) {
LAB_0027bf0c:
    iVar8 = param_7;
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),param_6[1] + iVar20,iVar6,iVar6,9,9,uVar13,uVar10,
               iVar25,iVar7);
    (**(code **)(iVar8 + uVar19 * 4))
              (param_3,*(undefined4 *)(param_1 + 0x778),*(undefined4 *)(param_1 + 0x2e4),iVar12,
               (int)(uVar11 << 2) >> (uVar4 & 0xff),(int)(uVar3 << 2) >> (uVar4 & 0xff));
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),param_6[2] + iVar20,*(undefined4 *)(param_1 + 0x2e4)
               ,*(undefined4 *)(param_1 + 0x2e4),9,9,uVar13,uVar10,iVar25,iVar7);
    iVar20 = *(int *)(param_1 + 0x778);
  }
  else {
    iVar8 = iVar7;
    if (uVar3 != 0) {
      iVar8 = iVar7 + -1;
    }
    if ((uint)(iVar8 - iVar12 & ~(iVar8 - iVar12 >> 0x1f)) < uVar10) goto LAB_0027bf0c;
    (**(code **)(param_7 + uVar19 * 4))
              (param_3,param_6[1] + iVar20,iVar6,iVar12,(int)(uVar11 << 2) >> (uVar4 & 0xff),
               (int)(uVar3 << 2) >> (uVar4 & 0xff));
    iVar20 = param_6[2] + iVar20;
  }
  local_80 = (undefined4 *)(param_7 + uVar19 * 4);
  UNRECOVERED_JUMPTABLE_00 = (code *)*local_80;
  iVar1 = *(int *)(param_1 + 0x2e4);
LAB_0027bfa2:
                    /* WARNING: Could not recover jumptable at 0x0027bfaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_4,iVar20,iVar1,iVar12);
  return;
}
