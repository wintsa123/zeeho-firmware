// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x1c8、0x144。
// 名称：FUN_00024048
// 地址：0x24048
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00024048(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined4 *local_40;
  byte *local_3c;
  int local_34;

  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    iVar5 = *(int *)(param_1 + 0x1c8);
    iVar4 = *(int *)(param_1 + 0x70);
    iVar9 = *(int *)(param_1 + 0x144);
    iVar15 = *(int *)(iVar5 + 8);
    iVar16 = *(int *)(iVar5 + 0xc);
    iVar6 = *(int *)(iVar5 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x14);
    if ((-1 < param_5 + -1) && (iVar4 != 0)) {
      iVar14 = param_3 * 4 - (int)param_4;
      local_40 = param_4;
      local_34 = param_5 + -1;
      do {
        iVar12 = *(int *)((int)local_40 + *param_2 + iVar14);
        pbVar10 = (byte *)(*(int *)((int)local_40 + param_2[1] + iVar14) + -1);
        pbVar13 = (byte *)(iVar12 + -1);
        local_3c = (byte *)(*(int *)((int)local_40 + param_2[2] + iVar14) + -1);
        puVar8 = (undefined1 *)*local_40;
        do {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
          local_3c = local_3c + 1;
          bVar3 = *local_3c;
          pbVar13 = pbVar13 + 1;
          iVar7 = (uint)*pbVar13 + iVar9;
          *puVar8 = *(undefined1 *)(iVar7 + *(int *)(iVar15 + (uint)bVar3 * 4));
          puVar8[1] = *(undefined1 *)
                       (iVar7 + (*(int *)(iVar6 + (uint)bVar3 * 4) +
                                 *(int *)(iVar5 + (short)(ushort)bVar2 * 4) >> 0x10));
          puVar8[2] = *(undefined1 *)(iVar7 + *(int *)(iVar16 + (short)(ushort)bVar2 * 4));
          puVar8 = puVar8 + 3;
        } while (pbVar13 != (byte *)(iVar12 + iVar4 + -1));
        bVar17 = local_34 != 0;
        local_40 = local_40 + 1;
        local_34 = local_34 + -1;
      } while (bVar17);
      return;
    }
    break;
  case 7:
  case 0xc:
    iVar5 = *(int *)(param_1 + 0x1c8);
    iVar4 = *(int *)(param_1 + 0x70);
    iVar15 = *(int *)(param_1 + 0x144);
    iVar16 = *(int *)(iVar5 + 8);
    iVar9 = *(int *)(iVar5 + 0xc);
    iVar6 = *(int *)(iVar5 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x14);
    if ((-1 < param_5 + -1) && (iVar4 != 0)) {
      iVar14 = param_3 * 4 - (int)param_4;
      local_40 = param_4;
      local_34 = param_5 + -1;
      do {
        iVar12 = *(int *)((int)local_40 + *param_2 + iVar14);
        pbVar13 = (byte *)(iVar12 + -1);
        pbVar10 = (byte *)(*(int *)((int)local_40 + param_2[1] + iVar14) + -1);
        local_3c = (byte *)(*(int *)((int)local_40 + param_2[2] + iVar14) + -1);
        puVar8 = (undefined1 *)*local_40;
        do {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
          local_3c = local_3c + 1;
          bVar3 = *local_3c;
          pbVar13 = pbVar13 + 1;
          iVar7 = (uint)*pbVar13 + iVar15;
          *puVar8 = *(undefined1 *)(iVar7 + *(int *)(iVar16 + (uint)bVar3 * 4));
          puVar8[1] = *(undefined1 *)
                       (iVar7 + (*(int *)(iVar6 + (uint)bVar3 * 4) +
                                 *(int *)(iVar5 + (short)(ushort)bVar2 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar7 + *(int *)(iVar9 + (short)(ushort)bVar2 * 4));
          puVar8[3] = 0xff;
          puVar8[2] = uVar1;
          puVar8 = puVar8 + 4;
        } while (pbVar13 != (byte *)(iVar12 + iVar4 + -1));
        bVar17 = local_34 != 0;
        local_40 = local_40 + 1;
        local_34 = local_34 + -1;
      } while (bVar17);
      return;
    }
    break;
  case 8:
    iVar5 = *(int *)(param_1 + 0x1c8);
    iVar4 = *(int *)(param_1 + 0x70);
    iVar9 = *(int *)(param_1 + 0x144);
    iVar15 = *(int *)(iVar5 + 8);
    iVar16 = *(int *)(iVar5 + 0xc);
    iVar6 = *(int *)(iVar5 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x14);
    if ((-1 < param_5 + -1) && (iVar4 != 0)) {
      iVar14 = param_3 * 4 - (int)param_4;
      local_40 = param_4;
      local_34 = param_5 + -1;
      do {
        iVar12 = *(int *)((int)local_40 + *param_2 + iVar14);
        pbVar10 = (byte *)(*(int *)((int)local_40 + param_2[1] + iVar14) + -1);
        pbVar13 = (byte *)(iVar12 + -1);
        local_3c = (byte *)(*(int *)((int)local_40 + param_2[2] + iVar14) + -1);
        puVar8 = (undefined1 *)*local_40;
        do {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
          local_3c = local_3c + 1;
          bVar3 = *local_3c;
          pbVar13 = pbVar13 + 1;
          iVar7 = (uint)*pbVar13 + iVar9;
          puVar8[2] = *(undefined1 *)(iVar7 + *(int *)(iVar15 + (uint)bVar3 * 4));
          puVar8[1] = *(undefined1 *)
                       (iVar7 + (*(int *)(iVar6 + (uint)bVar3 * 4) +
                                 *(int *)(iVar5 + (short)(ushort)bVar2 * 4) >> 0x10));
          *puVar8 = *(undefined1 *)(iVar7 + *(int *)(iVar16 + (short)(ushort)bVar2 * 4));
          puVar8 = puVar8 + 3;
        } while (pbVar13 != (byte *)(iVar12 + iVar4 + -1));
        bVar17 = local_34 != 0;
        local_40 = local_40 + 1;
        local_34 = local_34 + -1;
      } while (bVar17);
      return;
    }
    break;
  case 9:
  case 0xd:
    iVar5 = *(int *)(param_1 + 0x1c8);
    iVar4 = *(int *)(param_1 + 0x70);
    iVar15 = *(int *)(param_1 + 0x144);
    iVar16 = *(int *)(iVar5 + 8);
    iVar9 = *(int *)(iVar5 + 0xc);
    iVar6 = *(int *)(iVar5 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x14);
    if ((-1 < param_5 + -1) && (iVar4 != 0)) {
      iVar14 = param_3 * 4 - (int)param_4;
      local_40 = param_4;
      local_34 = param_5 + -1;
      do {
        iVar12 = *(int *)((int)local_40 + *param_2 + iVar14);
        pbVar13 = (byte *)(iVar12 + -1);
        pbVar10 = (byte *)(*(int *)((int)local_40 + param_2[1] + iVar14) + -1);
        local_3c = (byte *)(*(int *)((int)local_40 + param_2[2] + iVar14) + -1);
        puVar8 = (undefined1 *)*local_40;
        do {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
          local_3c = local_3c + 1;
          bVar3 = *local_3c;
          pbVar13 = pbVar13 + 1;
          iVar7 = (uint)*pbVar13 + iVar15;
          puVar8[2] = *(undefined1 *)(iVar7 + *(int *)(iVar16 + (uint)bVar3 * 4));
          puVar8[1] = *(undefined1 *)
                       (iVar7 + (*(int *)(iVar6 + (uint)bVar3 * 4) +
                                 *(int *)(iVar5 + (short)(ushort)bVar2 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar7 + *(int *)(iVar9 + (short)(ushort)bVar2 * 4));
          puVar8[3] = 0xff;
          *puVar8 = uVar1;
          puVar8 = puVar8 + 4;
        } while ((byte *)(iVar12 + iVar4 + -1) != pbVar13);
        bVar17 = local_34 != 0;
        local_40 = local_40 + 1;
        local_34 = local_34 + -1;
      } while (bVar17);
      return;
    }
    break;
  case 10:
  case 0xe:
    iVar5 = *(int *)(param_1 + 0x1c8);
    iVar4 = *(int *)(param_1 + 0x70);
    iVar9 = *(int *)(param_1 + 0x144);
    iVar15 = *(int *)(iVar5 + 8);
    iVar16 = *(int *)(iVar5 + 0xc);
    iVar6 = *(int *)(iVar5 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x14);
    if ((-1 < param_5 + -1) && (iVar4 != 0)) {
      iVar14 = param_3 * 4 - (int)param_4;
      local_40 = param_4;
      local_34 = param_5 + -1;
      do {
        iVar12 = *(int *)((int)local_40 + *param_2 + iVar14);
        pbVar13 = (byte *)(iVar12 + -1);
        pbVar10 = (byte *)(*(int *)((int)local_40 + param_2[1] + iVar14) + -1);
        local_3c = (byte *)(*(int *)((int)local_40 + param_2[2] + iVar14) + -1);
        puVar8 = (undefined1 *)*local_40;
        do {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
          local_3c = local_3c + 1;
          bVar3 = *local_3c;
          pbVar13 = pbVar13 + 1;
          iVar7 = (uint)*pbVar13 + iVar9;
          puVar8[3] = *(undefined1 *)(iVar7 + *(int *)(iVar15 + (uint)bVar3 * 4));
          puVar8[2] = *(undefined1 *)
                       (iVar7 + (*(int *)(iVar6 + (uint)bVar3 * 4) +
                                 *(int *)(iVar5 + (short)(ushort)bVar2 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar7 + *(int *)(iVar16 + (short)(ushort)bVar2 * 4));
          *puVar8 = 0xff;
          puVar8[1] = uVar1;
          puVar8 = puVar8 + 4;
        } while ((byte *)(iVar12 + iVar4 + -1) != pbVar13);
        bVar17 = local_34 != 0;
        local_40 = local_40 + 1;
        local_34 = local_34 + -1;
      } while (bVar17);
      return;
    }
    break;
  case 0xb:
  case 0xf:
    iVar5 = *(int *)(param_1 + 0x1c8);
    iVar4 = *(int *)(param_1 + 0x70);
    iVar9 = *(int *)(param_1 + 0x144);
    iVar15 = *(int *)(iVar5 + 8);
    iVar16 = *(int *)(iVar5 + 0xc);
    iVar6 = *(int *)(iVar5 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x14);
    if ((-1 < param_5 + -1) && (iVar4 != 0)) {
      iVar14 = param_3 * 4 - (int)param_4;
      local_40 = param_4;
      local_34 = param_5 + -1;
      do {
        iVar12 = *(int *)((int)local_40 + *param_2 + iVar14);
        pbVar13 = (byte *)(iVar12 + -1);
        pbVar10 = (byte *)(*(int *)((int)local_40 + param_2[1] + iVar14) + -1);
        local_3c = (byte *)(*(int *)((int)local_40 + param_2[2] + iVar14) + -1);
        puVar8 = (undefined1 *)*local_40;
        do {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
          local_3c = local_3c + 1;
          bVar3 = *local_3c;
          pbVar13 = pbVar13 + 1;
          iVar7 = (uint)*pbVar13 + iVar9;
          puVar8[1] = *(undefined1 *)(iVar7 + *(int *)(iVar15 + (uint)bVar3 * 4));
          puVar8[2] = *(undefined1 *)
                       (iVar7 + (*(int *)(iVar6 + (uint)bVar3 * 4) +
                                 *(int *)(iVar5 + (short)(ushort)bVar2 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar7 + *(int *)(iVar16 + (short)(ushort)bVar2 * 4));
          *puVar8 = 0xff;
          puVar8[3] = uVar1;
          puVar8 = puVar8 + 4;
        } while ((byte *)(iVar12 + iVar4 + -1) != pbVar13);
        bVar17 = local_34 != 0;
        local_40 = local_40 + 1;
        local_34 = local_34 + -1;
      } while (bVar17);
    }
    break;
  default:
    iVar9 = *(int *)(param_1 + 0x1c8);
    iVar6 = *(int *)(param_1 + 0x70);
    iVar4 = *(int *)(param_1 + 0x144);
    iVar16 = *(int *)(iVar9 + 0x14);
    iVar15 = *(int *)(iVar9 + 8);
    iVar5 = *(int *)(iVar9 + 0xc);
    iVar9 = *(int *)(iVar9 + 0x10);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (iVar6 != 0)) {
      iVar14 = param_3 * 4 - (int)param_4;
      local_40 = param_4;
      do {
        iVar12 = *(int *)((int)local_40 + *param_2 + iVar14);
        pbVar11 = (byte *)(*(int *)((int)local_40 + param_2[1] + iVar14) + -1);
        pbVar13 = (byte *)(iVar12 + -1);
        pbVar10 = (byte *)(*(int *)((int)local_40 + param_2[2] + iVar14) + -1);
        puVar8 = (undefined1 *)*local_40;
        do {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
          pbVar13 = pbVar13 + 1;
          iVar7 = (uint)*pbVar13 + iVar4;
          pbVar11 = pbVar11 + 1;
          bVar3 = *pbVar11;
          *puVar8 = *(undefined1 *)(iVar7 + *(int *)(iVar15 + (uint)bVar2 * 4));
          puVar8[1] = *(undefined1 *)
                       (iVar7 + (*(int *)(iVar9 + (uint)bVar2 * 4) +
                                 *(int *)(iVar16 + (short)(ushort)bVar3 * 4) >> 0x10));
          puVar8[2] = *(undefined1 *)(iVar7 + *(int *)(iVar5 + (short)(ushort)bVar3 * 4));
          puVar8 = puVar8 + 3;
        } while (pbVar13 != (byte *)(iVar12 + iVar6 + -1));
        bVar17 = param_5 != 0;
        param_5 = param_5 + -1;
        local_40 = local_40 + 1;
      } while (bVar17);
    }
  }
  return;
}
