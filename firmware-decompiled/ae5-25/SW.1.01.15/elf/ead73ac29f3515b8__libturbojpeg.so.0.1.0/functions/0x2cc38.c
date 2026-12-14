// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x1c4、0x144。
// 名称：FUN_0002cc38
// 地址：0x2cc38
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002cc38(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  undefined1 *local_3c;
  byte *local_38;
  byte *local_34;
  byte *local_30;

  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    iVar6 = *(int *)(param_1 + 0x1c4);
    uVar3 = *(uint *)(param_1 + 0x70);
    local_3c = (undefined1 *)*param_4;
    iVar10 = *(int *)(iVar6 + 0x10);
    iVar7 = *(int *)(iVar6 + 0x14);
    iVar9 = *(int *)(iVar6 + 0x18);
    iVar8 = *(int *)(iVar6 + 0x1c);
    local_38 = *(byte **)(*param_2 + param_3 * 4);
    pbVar11 = *(byte **)(param_2[1] + param_3 * 4);
    uVar16 = uVar3 >> 1;
    local_34 = *(byte **)(param_2[2] + param_3 * 4);
    iVar6 = *(int *)(param_1 + 0x144);
    if (uVar16 != 0) {
      pbVar14 = pbVar11;
      pbVar17 = local_34;
      puVar5 = local_3c;
      pbVar13 = local_38;
      do {
        pbVar15 = pbVar14 + 1;
        uVar3 = (uint)*pbVar13;
        iVar4 = *(int *)(iVar10 + (uint)*pbVar17 * 4) + iVar6;
        iVar18 = *(int *)(iVar7 + (uint)*pbVar14 * 4) + iVar6;
        iVar19 = iVar6 + (*(int *)(iVar9 + (uint)*pbVar17 * 4) +
                          *(int *)(iVar8 + (uint)*pbVar14 * 4) >> 0x10);
        *puVar5 = *(undefined1 *)(iVar4 + uVar3);
        puVar5[1] = *(undefined1 *)(iVar19 + uVar3);
        puVar5[2] = *(undefined1 *)(iVar18 + uVar3);
        uVar3 = (uint)pbVar13[1];
        puVar5[3] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[4] = *(undefined1 *)(iVar19 + uVar3);
        puVar5[5] = *(undefined1 *)(iVar18 + uVar3);
        pbVar14 = pbVar15;
        pbVar17 = pbVar17 + 1;
        puVar5 = puVar5 + 6;
        pbVar13 = pbVar13 + 2;
      } while (pbVar15 != pbVar11 + uVar16);
      local_34 = local_34 + uVar16;
      local_3c = local_3c + uVar16 * 6;
      local_38 = local_38 + uVar16 * 2;
      uVar3 = *(uint *)(param_1 + 0x70);
      pbVar11 = pbVar11 + uVar16;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      iVar8 = *(int *)(iVar8 + (uint)*pbVar11 * 4);
      iVar9 = *(int *)(iVar9 + (uint)*local_34 * 4);
      uVar3 = (uint)*local_38;
      iVar7 = *(int *)(iVar7 + (uint)*pbVar11 * 4);
      *local_3c = *(undefined1 *)(iVar6 + uVar3 + *(int *)(iVar10 + (uint)*local_34 * 4));
      local_3c[1] = *(undefined1 *)(iVar6 + (iVar8 + iVar9 >> 0x10) + uVar3);
      local_3c[2] = *(undefined1 *)(iVar7 + iVar6 + uVar3);
    }
    break;
  case 7:
  case 0xc:
    iVar6 = *(int *)(param_1 + 0x1c4);
    uVar3 = *(uint *)(param_1 + 0x70);
    local_38 = (byte *)*param_4;
    iVar10 = *(int *)(iVar6 + 0x10);
    iVar8 = *(int *)(iVar6 + 0x14);
    iVar9 = *(int *)(iVar6 + 0x18);
    iVar6 = *(int *)(iVar6 + 0x1c);
    local_34 = *(byte **)(param_2[1] + param_3 * 4);
    local_30 = *(byte **)(*param_2 + param_3 * 4);
    pbVar11 = *(byte **)(param_2[2] + param_3 * 4);
    uVar16 = uVar3 >> 1;
    iVar7 = *(int *)(param_1 + 0x144);
    if (uVar16 != 0) {
      pbVar14 = pbVar11;
      pbVar17 = local_34;
      puVar5 = local_38;
      pbVar13 = local_30;
      do {
        pbVar15 = pbVar14 + 1;
        uVar3 = (uint)*pbVar13;
        iVar4 = *(int *)(iVar10 + (uint)*pbVar14 * 4) + iVar7;
        iVar18 = *(int *)(iVar8 + (uint)*pbVar17 * 4) + iVar7;
        iVar19 = iVar7 + (*(int *)(iVar9 + (uint)*pbVar14 * 4) +
                          *(int *)(iVar6 + (uint)*pbVar17 * 4) >> 0x10);
        *puVar5 = *(undefined1 *)(iVar4 + uVar3);
        puVar5[1] = *(undefined1 *)(iVar19 + uVar3);
        uVar1 = *(undefined1 *)(iVar18 + uVar3);
        puVar5[3] = 0xff;
        puVar5[2] = uVar1;
        uVar3 = (uint)pbVar13[1];
        puVar5[4] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[5] = *(undefined1 *)(iVar19 + uVar3);
        uVar1 = *(undefined1 *)(iVar18 + uVar3);
        puVar5[7] = 0xff;
        puVar5[6] = uVar1;
        pbVar14 = pbVar15;
        pbVar17 = pbVar17 + 1;
        puVar5 = puVar5 + 8;
        pbVar13 = pbVar13 + 2;
      } while (pbVar15 != pbVar11 + uVar16);
      local_34 = local_34 + uVar16;
      local_30 = local_30 + uVar16 * 2;
      local_38 = local_38 + uVar16 * 8;
      uVar3 = *(uint *)(param_1 + 0x70);
      pbVar11 = pbVar11 + uVar16;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      iVar9 = *(int *)(iVar9 + (uint)*pbVar11 * 4);
      uVar3 = (uint)*local_30;
      iVar6 = *(int *)(iVar6 + (uint)*local_34 * 4);
      iVar8 = *(int *)(iVar8 + (uint)*local_34 * 4);
      *local_38 = *(undefined1 *)(iVar7 + uVar3 + *(int *)(iVar10 + (uint)*pbVar11 * 4));
      local_38[1] = *(undefined1 *)(iVar7 + (iVar6 + iVar9 >> 0x10) + uVar3);
      uVar1 = *(undefined1 *)(iVar8 + iVar7 + uVar3);
      local_38[3] = 0xff;
      local_38[2] = uVar1;
    }
    break;
  case 8:
    local_3c = (undefined1 *)*param_4;
    iVar6 = *(int *)(param_1 + 0x1c4);
    uVar3 = *(uint *)(param_1 + 0x70);
    iVar10 = *(int *)(iVar6 + 0x10);
    iVar7 = *(int *)(iVar6 + 0x14);
    local_38 = *(byte **)(param_2[1] + param_3 * 4);
    iVar9 = *(int *)(iVar6 + 0x18);
    iVar8 = *(int *)(iVar6 + 0x1c);
    local_34 = *(byte **)(*param_2 + param_3 * 4);
    pbVar11 = *(byte **)(param_2[2] + param_3 * 4);
    uVar16 = uVar3 >> 1;
    iVar6 = *(int *)(param_1 + 0x144);
    if (uVar16 != 0) {
      pbVar14 = pbVar11;
      pbVar17 = local_38;
      puVar5 = local_3c;
      pbVar13 = local_34;
      do {
        pbVar15 = pbVar14 + 1;
        uVar3 = (uint)*pbVar13;
        iVar4 = *(int *)(iVar10 + (uint)*pbVar14 * 4) + iVar6;
        iVar18 = *(int *)(iVar7 + (uint)*pbVar17 * 4) + iVar6;
        iVar19 = iVar6 + (*(int *)(iVar9 + (uint)*pbVar14 * 4) +
                          *(int *)(iVar8 + (uint)*pbVar17 * 4) >> 0x10);
        puVar5[2] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[1] = *(undefined1 *)(iVar19 + uVar3);
        *puVar5 = *(undefined1 *)(iVar18 + uVar3);
        uVar3 = (uint)pbVar13[1];
        puVar5[5] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[4] = *(undefined1 *)(iVar19 + uVar3);
        puVar5[3] = *(undefined1 *)(iVar18 + uVar3);
        pbVar14 = pbVar15;
        pbVar17 = pbVar17 + 1;
        puVar5 = puVar5 + 6;
        pbVar13 = pbVar13 + 2;
      } while (pbVar15 != pbVar11 + uVar16);
      local_38 = local_38 + uVar16;
      local_3c = local_3c + uVar16 * 6;
      local_34 = local_34 + uVar16 * 2;
      uVar3 = *(uint *)(param_1 + 0x70);
      pbVar11 = pbVar11 + uVar16;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      iVar9 = *(int *)(iVar9 + (uint)*pbVar11 * 4);
      iVar8 = *(int *)(iVar8 + (uint)*local_38 * 4);
      uVar3 = (uint)*local_34;
      iVar7 = *(int *)(iVar7 + (uint)*local_38 * 4);
      local_3c[2] = *(undefined1 *)(iVar6 + uVar3 + *(int *)(iVar10 + (uint)*pbVar11 * 4));
      local_3c[1] = *(undefined1 *)(iVar6 + (iVar8 + iVar9 >> 0x10) + uVar3);
      *local_3c = *(undefined1 *)(iVar7 + iVar6 + uVar3);
    }
    break;
  case 9:
  case 0xd:
    iVar6 = *(int *)(param_1 + 0x1c4);
    uVar3 = *(uint *)(param_1 + 0x70);
    local_38 = (byte *)*param_4;
    iVar10 = *(int *)(iVar6 + 0x10);
    iVar8 = *(int *)(iVar6 + 0x14);
    iVar9 = *(int *)(iVar6 + 0x18);
    iVar6 = *(int *)(iVar6 + 0x1c);
    local_30 = *(byte **)(param_2[1] + param_3 * 4);
    local_34 = *(byte **)(*param_2 + param_3 * 4);
    pbVar11 = *(byte **)(param_2[2] + param_3 * 4);
    uVar16 = uVar3 >> 1;
    iVar7 = *(int *)(param_1 + 0x144);
    if (uVar16 != 0) {
      pbVar14 = pbVar11;
      pbVar17 = local_30;
      puVar5 = local_38;
      pbVar13 = local_34;
      do {
        pbVar15 = pbVar14 + 1;
        uVar3 = (uint)*pbVar13;
        iVar4 = *(int *)(iVar10 + (uint)*pbVar14 * 4) + iVar7;
        iVar18 = *(int *)(iVar8 + (uint)*pbVar17 * 4) + iVar7;
        iVar19 = iVar7 + (*(int *)(iVar9 + (uint)*pbVar14 * 4) +
                          *(int *)(iVar6 + (uint)*pbVar17 * 4) >> 0x10);
        puVar5[2] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[1] = *(undefined1 *)(iVar19 + uVar3);
        uVar1 = *(undefined1 *)(iVar18 + uVar3);
        puVar5[3] = 0xff;
        *puVar5 = uVar1;
        uVar3 = (uint)pbVar13[1];
        puVar5[6] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[5] = *(undefined1 *)(iVar19 + uVar3);
        uVar1 = *(undefined1 *)(iVar18 + uVar3);
        puVar5[7] = 0xff;
        puVar5[4] = uVar1;
        pbVar14 = pbVar15;
        pbVar17 = pbVar17 + 1;
        puVar5 = puVar5 + 8;
        pbVar13 = pbVar13 + 2;
      } while (pbVar15 != pbVar11 + uVar16);
      local_30 = local_30 + uVar16;
      local_34 = local_34 + uVar16 * 2;
      local_38 = local_38 + uVar16 * 8;
      uVar3 = *(uint *)(param_1 + 0x70);
      pbVar11 = pbVar11 + uVar16;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      iVar9 = *(int *)(iVar9 + (uint)*pbVar11 * 4);
      uVar3 = (uint)*local_34;
      iVar6 = *(int *)(iVar6 + (uint)*local_30 * 4);
      iVar8 = *(int *)(iVar8 + (uint)*local_30 * 4);
      local_38[2] = *(undefined1 *)(iVar7 + uVar3 + *(int *)(iVar10 + (uint)*pbVar11 * 4));
      local_38[1] = *(undefined1 *)(iVar7 + (iVar6 + iVar9 >> 0x10) + uVar3);
      uVar1 = *(undefined1 *)(iVar8 + iVar7 + uVar3);
      local_38[3] = 0xff;
      *local_38 = uVar1;
    }
    break;
  case 10:
  case 0xe:
    iVar6 = *(int *)(param_1 + 0x1c4);
    uVar3 = *(uint *)(param_1 + 0x70);
    local_38 = (byte *)*param_4;
    iVar10 = *(int *)(iVar6 + 0x10);
    iVar8 = *(int *)(iVar6 + 0x14);
    iVar9 = *(int *)(iVar6 + 0x18);
    iVar6 = *(int *)(iVar6 + 0x1c);
    pbVar11 = *(byte **)(param_2[1] + param_3 * 4);
    uVar16 = uVar3 >> 1;
    local_30 = *(byte **)(*param_2 + param_3 * 4);
    local_34 = *(byte **)(param_2[2] + param_3 * 4);
    iVar7 = *(int *)(param_1 + 0x144);
    if (uVar16 != 0) {
      pbVar14 = pbVar11;
      pbVar17 = local_34;
      puVar5 = local_38;
      pbVar13 = local_30;
      do {
        pbVar15 = pbVar14 + 1;
        uVar3 = (uint)*pbVar13;
        iVar4 = *(int *)(iVar10 + (uint)*pbVar17 * 4) + iVar7;
        iVar18 = *(int *)(iVar8 + (uint)*pbVar14 * 4) + iVar7;
        iVar19 = iVar7 + (*(int *)(iVar9 + (uint)*pbVar17 * 4) +
                          *(int *)(iVar6 + (uint)*pbVar14 * 4) >> 0x10);
        puVar5[3] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[2] = *(undefined1 *)(iVar19 + uVar3);
        uVar1 = *(undefined1 *)(iVar18 + uVar3);
        *puVar5 = 0xff;
        puVar5[1] = uVar1;
        uVar3 = (uint)pbVar13[1];
        puVar5[7] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[6] = *(undefined1 *)(iVar19 + uVar3);
        uVar1 = *(undefined1 *)(iVar18 + uVar3);
        puVar5[4] = 0xff;
        puVar5[5] = uVar1;
        pbVar14 = pbVar15;
        pbVar17 = pbVar17 + 1;
        puVar5 = puVar5 + 8;
        pbVar13 = pbVar13 + 2;
      } while (pbVar15 != pbVar11 + uVar16);
      local_34 = local_34 + uVar16;
      local_30 = local_30 + uVar16 * 2;
      local_38 = local_38 + uVar16 * 8;
      uVar3 = *(uint *)(param_1 + 0x70);
      pbVar11 = pbVar11 + uVar16;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      iVar9 = *(int *)(iVar9 + (uint)*local_34 * 4);
      uVar3 = (uint)*local_30;
      iVar6 = *(int *)(iVar6 + (uint)*pbVar11 * 4);
      iVar8 = *(int *)(iVar8 + (uint)*pbVar11 * 4);
      local_38[3] = *(undefined1 *)(iVar7 + uVar3 + *(int *)(iVar10 + (uint)*local_34 * 4));
      local_38[2] = *(undefined1 *)(iVar7 + (iVar6 + iVar9 >> 0x10) + uVar3);
      uVar1 = *(undefined1 *)(iVar8 + iVar7 + uVar3);
      *local_38 = 0xff;
      local_38[1] = uVar1;
    }
    break;
  case 0xb:
  case 0xf:
    iVar6 = *(int *)(param_1 + 0x1c4);
    uVar3 = *(uint *)(param_1 + 0x70);
    local_38 = (byte *)*param_4;
    iVar10 = *(int *)(iVar6 + 0x10);
    iVar8 = *(int *)(iVar6 + 0x14);
    iVar9 = *(int *)(iVar6 + 0x18);
    iVar6 = *(int *)(iVar6 + 0x1c);
    pbVar11 = *(byte **)(param_2[1] + param_3 * 4);
    uVar16 = uVar3 >> 1;
    local_30 = *(byte **)(*param_2 + param_3 * 4);
    local_34 = *(byte **)(param_2[2] + param_3 * 4);
    iVar7 = *(int *)(param_1 + 0x144);
    if (uVar16 != 0) {
      pbVar14 = pbVar11;
      pbVar17 = local_34;
      puVar5 = local_38;
      pbVar13 = local_30;
      do {
        pbVar15 = pbVar14 + 1;
        uVar3 = (uint)*pbVar13;
        iVar4 = *(int *)(iVar10 + (uint)*pbVar17 * 4) + iVar7;
        iVar18 = *(int *)(iVar8 + (uint)*pbVar14 * 4) + iVar7;
        iVar19 = iVar7 + (*(int *)(iVar9 + (uint)*pbVar17 * 4) +
                          *(int *)(iVar6 + (uint)*pbVar14 * 4) >> 0x10);
        puVar5[1] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[2] = *(undefined1 *)(iVar19 + uVar3);
        uVar1 = *(undefined1 *)(iVar18 + uVar3);
        *puVar5 = 0xff;
        puVar5[3] = uVar1;
        uVar3 = (uint)pbVar13[1];
        puVar5[5] = *(undefined1 *)(iVar4 + uVar3);
        puVar5[6] = *(undefined1 *)(iVar19 + uVar3);
        uVar1 = *(undefined1 *)(iVar18 + uVar3);
        puVar5[4] = 0xff;
        puVar5[7] = uVar1;
        pbVar14 = pbVar15;
        pbVar17 = pbVar17 + 1;
        puVar5 = puVar5 + 8;
        pbVar13 = pbVar13 + 2;
      } while (pbVar11 + uVar16 != pbVar15);
      local_34 = local_34 + uVar16;
      local_30 = local_30 + uVar16 * 2;
      local_38 = local_38 + uVar16 * 8;
      uVar3 = *(uint *)(param_1 + 0x70);
      pbVar11 = pbVar11 + uVar16;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      iVar9 = *(int *)(iVar9 + (uint)*local_34 * 4);
      uVar3 = (uint)*local_30;
      iVar6 = *(int *)(iVar6 + (uint)*pbVar11 * 4);
      iVar8 = *(int *)(iVar8 + (uint)*pbVar11 * 4);
      local_38[1] = *(undefined1 *)(iVar7 + uVar3 + *(int *)(iVar10 + (uint)*local_34 * 4));
      local_38[2] = *(undefined1 *)(iVar7 + (iVar6 + iVar9 >> 0x10) + uVar3);
      uVar1 = *(undefined1 *)(iVar8 + iVar7 + uVar3);
      *local_38 = 0xff;
      local_38[3] = uVar1;
    }
    break;
  default:
    iVar10 = *(int *)(param_1 + 0x1c4);
    puVar5 = (undefined1 *)*param_4;
    uVar3 = *(uint *)(param_1 + 0x70);
    iVar6 = *(int *)(iVar10 + 0x10);
    pbVar13 = *(byte **)(*param_2 + param_3 * 4);
    pbVar14 = *(byte **)(param_2[2] + param_3 * 4);
    iVar7 = *(int *)(iVar10 + 0x14);
    iVar8 = *(int *)(iVar10 + 0x18);
    iVar10 = *(int *)(iVar10 + 0x1c);
    pbVar11 = *(byte **)(param_2[1] + param_3 * 4);
    uVar16 = uVar3 >> 1;
    iVar9 = *(int *)(param_1 + 0x144);
    if (uVar16 != 0) {
      pbVar15 = pbVar11;
      puVar2 = puVar5;
      pbVar17 = pbVar13;
      local_34 = pbVar14;
      do {
        pbVar12 = pbVar15 + 1;
        uVar3 = (uint)*pbVar17;
        iVar18 = *(int *)(iVar6 + (uint)*local_34 * 4) + iVar9;
        iVar4 = iVar9 + (*(int *)(iVar8 + (uint)*local_34 * 4) +
                         *(int *)(iVar10 + (uint)*pbVar15 * 4) >> 0x10);
        iVar19 = *(int *)(iVar7 + (uint)*pbVar15 * 4);
        *puVar2 = *(undefined1 *)(iVar18 + uVar3);
        iVar19 = iVar19 + iVar9;
        puVar2[1] = *(undefined1 *)(iVar4 + uVar3);
        puVar2[2] = *(undefined1 *)(iVar19 + uVar3);
        uVar3 = (uint)pbVar17[1];
        puVar2[3] = *(undefined1 *)(iVar18 + uVar3);
        puVar2[4] = *(undefined1 *)(iVar4 + uVar3);
        puVar2[5] = *(undefined1 *)(iVar19 + uVar3);
        pbVar15 = pbVar12;
        puVar2 = puVar2 + 6;
        pbVar17 = pbVar17 + 2;
        local_34 = local_34 + 1;
      } while (pbVar12 != pbVar11 + uVar16);
      pbVar14 = pbVar14 + uVar16;
      pbVar13 = pbVar13 + uVar16 * 2;
      puVar5 = puVar5 + uVar16 * 6;
      uVar3 = *(uint *)(param_1 + 0x70);
      pbVar11 = pbVar11 + uVar16;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar3 = (uint)*pbVar13;
      iVar8 = *(int *)(iVar8 + (uint)*pbVar14 * 4);
      iVar10 = *(int *)(iVar10 + (uint)*pbVar11 * 4);
      iVar7 = *(int *)(iVar7 + (uint)*pbVar11 * 4);
      *puVar5 = *(undefined1 *)(iVar9 + uVar3 + *(int *)(iVar6 + (uint)*pbVar14 * 4));
      puVar5[1] = *(undefined1 *)(iVar9 + (iVar10 + iVar8 >> 0x10) + uVar3);
      puVar5[2] = *(undefined1 *)(iVar7 + iVar9 + uVar3);
    }
  }
  return;
}
