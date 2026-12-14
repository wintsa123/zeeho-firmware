// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread、getc，操作全局量 LAB_00015730、LAB_00015742，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001566c
// 地址：0x1566c
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_0001566c(int *param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint local_9c;
  uint local_98;
  uint local_94;
  short local_78 [5];
  byte local_6e;
  byte local_6d;
  byte local_6c;
  byte local_6b;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  short local_5c;
  ushort local_5a;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;

  sVar2 = fread(local_78,1,0xe,*(FILE **)(param_2 + 0xc));
  if (sVar2 != 0xe) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x2b;
    (*(code *)*puVar7)(param_1);
  }
  if (local_78[0] != 0x4d42) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x3f0;
    (*(code *)*puVar7)(param_1);
  }
  sVar2 = fread(&local_68,1,4,*(FILE **)(param_2 + 0xc));
  if (sVar2 != 4) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x2b;
    (*(code *)*puVar7)(param_1);
  }
  iVar9 = (uint)local_66 * 0x10000 + (uint)local_67 * 0x100 + (uint)local_68 +
          (uint)local_65 * 0x1000000;
  if (iVar9 - 0xcU < 0x35) {
    sVar2 = fread(&local_64,1,iVar9 - 4U,*(FILE **)(param_2 + 0xc));
    if (iVar9 - 4U != sVar2) goto LAB_00015730;
    if (iVar9 != 0x28) goto LAB_00015742;
LAB_00015970:
    local_98 = (uint)(byte)local_62 * 0x10000 + (uint)local_64._1_1_ * 0x100 + (uint)(byte)local_64
               + (uint)local_62._1_1_ * 0x1000000;
    local_9c = (uint)(byte)local_5e * 0x10000 + (uint)local_60._1_1_ * 0x100 + (uint)(byte)local_60
               + (uint)local_5e._1_1_ * 0x1000000;
    iVar5 = (uint)local_4e * 0x10000 + (uint)local_4f * 0x100 + (uint)local_50 +
            (uint)local_4d * 0x1000000;
    iVar4 = (uint)local_4a * 0x10000 + (uint)local_4b * 0x100 + (uint)local_4c +
            (uint)local_49 * 0x1000000;
    local_94 = (uint)local_46 * 0x10000 + (uint)local_47 * 0x100 + (uint)local_48 +
               (uint)local_45 * 0x1000000;
    uVar8 = (uint)local_5a;
    puVar7 = (undefined4 *)*param_1;
    *(uint *)(param_2 + 0x2c) = uVar8;
    if ((uVar8 == 0x18) || (uVar8 == 0x20)) {
      iVar10 = 0;
      puVar7[6] = local_98;
      puVar7[5] = 0x3f1;
      puVar7[7] = local_9c;
      (*(code *)puVar7[1])(param_1,1);
      iVar6 = extraout_r1_03;
    }
    else if (uVar8 == 8) {
      puVar7[6] = local_98;
      puVar7[7] = local_9c;
      puVar7[5] = 0x3f2;
      iVar10 = 4;
      (*(code *)puVar7[1])(param_1,1);
      iVar6 = extraout_r1_05;
    }
    else {
      puVar7[5] = 0x3ea;
      iVar10 = 0;
      (*(code *)*puVar7)(param_1);
      iVar6 = extraout_r1_00;
    }
    if ((uint)local_56 * 0x10000 + (uint)local_57 * 0x100 + (uint)local_58 +
        (uint)local_55 * 0x1000000 != 0) {
      puVar7 = (undefined4 *)*param_1;
      puVar7[5] = 0x3ee;
      (*(code *)*puVar7)(param_1);
      iVar6 = extraout_r1_01;
    }
    iVar1 = iVar5;
    if (0 < iVar5) {
      iVar1 = iVar4;
    }
    if (0 < iVar1) {
      iVar6 = iVar5 * 0x51eb851f;
      *(undefined1 *)((int)param_1 + 0xd6) = 2;
      *(short *)(param_1 + 0x36) = (short)(iVar5 / 100);
      *(short *)((int)param_1 + 0xda) = (short)(iVar4 / 100);
    }
  }
  else {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x3eb;
    (*(code *)*puVar7)(param_1);
    sVar2 = fread(&local_64,1,iVar9 - 4U,*(FILE **)(param_2 + 0xc));
    if (sVar2 == iVar9 - 4U) goto LAB_00015abe;
LAB_00015730:
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x2b;
    (*(code *)*puVar7)(param_1);
    if (iVar9 == 0x28) goto LAB_00015970;
LAB_00015742:
    if (iVar9 == 0x40) goto LAB_00015970;
    if (iVar9 != 0xc) {
LAB_00015abe:
      puVar7 = (undefined4 *)*param_1;
      puVar7[5] = 0x3eb;
      (*(code *)*puVar7)(param_1);
      return;
    }
    uVar8 = (uint)local_5e;
    local_98 = (uint)local_64;
    *(uint *)(param_2 + 0x2c) = uVar8;
    local_9c = (uint)local_62;
    local_5c = local_60;
    if (uVar8 == 8) {
      iVar4 = *param_1;
      iVar10 = 3;
      *(uint *)(iVar4 + 0x18) = local_98;
      *(uint *)(iVar4 + 0x1c) = local_9c;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f4;
      (**(code **)(iVar4 + 4))(param_1,1);
      local_94 = 0;
      iVar6 = extraout_r1_04;
    }
    else if (uVar8 == 0x18) {
      iVar4 = *param_1;
      iVar10 = 0;
      local_94 = 0;
      *(uint *)(iVar4 + 0x18) = local_98;
      *(uint *)(iVar4 + 0x1c) = local_9c;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f3;
      (**(code **)(iVar4 + 4))(param_1,1);
      iVar6 = extraout_r1_02;
    }
    else {
      puVar7 = (undefined4 *)*param_1;
      iVar10 = 0;
      puVar7[5] = 0x3ea;
      local_94 = 0;
      (*(code *)*puVar7)(param_1);
      iVar6 = extraout_r1;
    }
  }
  uVar8 = local_9c;
  if (0 < (int)local_9c) {
    uVar8 = local_98;
  }
  if ((int)uVar8 < 1) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x3ef;
    (*(code *)*puVar7)(param_1,iVar6);
  }
  if (local_5c != 1) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x3ec;
    (*(code *)*puVar7)(param_1);
  }
  iVar9 = ((local_6e - 0xe) + (uint)local_6d * 0x100 + (uint)local_6c * 0x10000 +
          (uint)local_6b * 0x1000000) - iVar9;
  if (iVar10 == 0) goto LAB_000158b0;
  if (local_94 == 0) {
    uVar3 = (**(code **)(param_1[1] + 8))(param_1,1,0x100,3);
    local_94 = 0x100;
    *(undefined4 *)(param_2 + 0x1c) = uVar3;
    if (iVar10 == 3) {
LAB_00015bc8:
      iVar4 = 0;
      do {
        while( true ) {
          iVar5 = getc(*(FILE **)(param_2 + 0xc));
          if (iVar5 == -1) {
            puVar7 = (undefined4 *)**(int **)(param_2 + 0x18);
            puVar7[5] = 0x2b;
            (*(code *)*puVar7)();
          }
          *(char *)(*(int *)(*(int *)(param_2 + 0x1c) + 8) + iVar4) = (char)iVar5;
          iVar5 = getc(*(FILE **)(param_2 + 0xc));
          if (iVar5 == -1) {
            puVar7 = (undefined4 *)**(int **)(param_2 + 0x18);
            puVar7[5] = 0x2b;
            (*(code *)*puVar7)();
          }
          *(char *)(*(int *)(*(int *)(param_2 + 0x1c) + 4) + iVar4) = (char)iVar5;
          iVar5 = getc(*(FILE **)(param_2 + 0xc));
          if (iVar5 == -1) break;
          *(char *)(**(int **)(param_2 + 0x1c) + iVar4) = (char)iVar5;
          iVar4 = iVar4 + 1;
          if ((int)local_94 <= iVar4) goto LAB_000158aa;
        }
        puVar7 = (undefined4 *)**(int **)(param_2 + 0x18);
        puVar7[5] = 0x2b;
        (*(code *)*puVar7)();
        *(undefined1 *)(**(int **)(param_2 + 0x1c) + iVar4) = 0xff;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)local_94);
    }
    else if (iVar10 == 4) {
LAB_0001582a:
      uVar8 = 0;
      do {
        iVar4 = getc(*(FILE **)(param_2 + 0xc));
        if (iVar4 == -1) {
          puVar7 = (undefined4 *)**(int **)(param_2 + 0x18);
          puVar7[5] = 0x2b;
          (*(code *)*puVar7)();
        }
        *(char *)(*(int *)(*(int *)(param_2 + 0x1c) + 8) + uVar8) = (char)iVar4;
        iVar4 = getc(*(FILE **)(param_2 + 0xc));
        if (iVar4 == -1) {
          puVar7 = (undefined4 *)**(int **)(param_2 + 0x18);
          puVar7[5] = 0x2b;
          (*(code *)*puVar7)();
        }
        *(char *)(*(int *)(*(int *)(param_2 + 0x1c) + 4) + uVar8) = (char)iVar4;
        iVar4 = getc(*(FILE **)(param_2 + 0xc));
        if (iVar4 == -1) {
          puVar7 = (undefined4 *)**(int **)(param_2 + 0x18);
          puVar7[5] = 0x2b;
          (*(code *)*puVar7)();
        }
        *(char *)(**(int **)(param_2 + 0x1c) + uVar8) = (char)iVar4;
        uVar8 = uVar8 + 1;
        iVar4 = getc(*(FILE **)(param_2 + 0xc));
        if (iVar4 == -1) {
          puVar7 = (undefined4 *)**(int **)(param_2 + 0x18);
          puVar7[5] = 0x2b;
          (*(code *)*puVar7)();
        }
      } while (uVar8 != local_94);
    }
    else {
LAB_00015b90:
      puVar7 = (undefined4 *)**(int **)(param_2 + 0x18);
      puVar7[5] = 0x3e9;
      (*(code *)*puVar7)();
    }
  }
  else {
    if (0x100 < local_94) {
      puVar7 = (undefined4 *)*param_1;
      puVar7[5] = 0x3e9;
      (*(code *)*puVar7)(param_1);
    }
    uVar3 = (**(code **)(param_1[1] + 8))(param_1,1,local_94,3);
    *(undefined4 *)(param_2 + 0x1c) = uVar3;
    if (iVar10 == 3) {
      if (0 < (int)local_94) goto LAB_00015bc8;
    }
    else {
      if (iVar10 != 4) goto LAB_00015b90;
      if (0 < (int)local_94) goto LAB_0001582a;
    }
  }
LAB_000158aa:
  iVar9 = iVar9 - local_94 * iVar10;
LAB_000158b0:
  if (iVar9 < 0) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x3eb;
    (*(code *)*puVar7)(param_1);
  }
  else {
    while (iVar9 != 0) {
      iVar9 = iVar9 + -1;
      iVar4 = getc(*(FILE **)(param_2 + 0xc));
      if (iVar4 == -1) {
        puVar7 = (undefined4 *)**(int **)(param_2 + 0x18);
        puVar7[5] = 0x2b;
        (*(code *)*puVar7)();
      }
    }
  }
  if (*(int *)(param_2 + 0x2c) == 0x18) {
    uVar8 = local_98 * 3;
  }
  else {
    uVar8 = local_98;
    if (*(int *)(param_2 + 0x2c) == 0x20) {
      uVar8 = local_98 << 2;
    }
  }
  for (; (uVar8 & 3) != 0; uVar8 = uVar8 + 1) {
  }
  iVar9 = param_1[1];
  *(uint *)(param_2 + 0x28) = uVar8;
  uVar3 = (**(code **)(iVar9 + 0x10))(param_1,1,0,uVar8,local_9c,1);
  iVar9 = param_1[2];
  *(undefined1 **)(param_2 + 4) = &LAB_00015588_1;
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
  }
  uVar3 = (**(code **)(param_1[1] + 8))(param_1,1,local_98 * 3);
  *(undefined4 *)(param_2 + 0x10) = uVar3;
  *(undefined4 *)(param_2 + 0x14) = 1;
  param_1[9] = 3;
  param_1[10] = 2;
  param_1[7] = local_98;
  param_1[8] = local_9c;
  param_1[0xe] = 8;
  return;
}
