// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x160、0x100、0x200。
// 名称：FUN_00012560
// 地址：0x12560
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00012560(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  bool bVar16;
  int local_38;

  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 6:
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar7 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    if ((-1 < param_5 + -1) && (iVar1 != 0)) {
      iVar4 = (param_4 * 4 - (int)param_2) + -4;
      local_38 = param_5 + -1;
      do {
        piVar3 = param_2 + 1;
        iVar2 = *(int *)((int)piVar3 + *param_3 + iVar4);
        puVar9 = (undefined1 *)(iVar2 + -1);
        puVar15 = (undefined1 *)(*(int *)((int)piVar3 + param_3[1] + iVar4) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)piVar3 + param_3[2] + iVar4) + -1);
        pbVar6 = (byte *)*param_2;
        do {
          iVar14 = iVar7 + (pbVar6[1] + 0x100) * 4;
          iVar5 = iVar7 + (uint)*pbVar6 * 4;
          iVar11 = iVar7 + (pbVar6[2] + 0x200) * 4;
          puVar9 = puVar9 + 1;
          *puVar9 = (char)((uint)(*(int *)(iVar7 + (uint)*pbVar6 * 4) +
                                  *(int *)(iVar7 + (pbVar6[1] + 0x100) * 4) +
                                 *(int *)(iVar7 + (pbVar6[2] + 0x200) * 4)) >> 0x10);
          puVar15 = puVar15 + 1;
          *puVar15 = (char)((uint)(*(int *)(iVar5 + 0xc00) + *(int *)(iVar14 + 0xc00) +
                                  *(int *)(iVar11 + 0xc00)) >> 0x10);
          puVar8 = puVar8 + 1;
          *puVar8 = (char)((uint)(*(int *)(iVar5 + 0x1400) + *(int *)(iVar14 + 0x1400) +
                                 *(int *)(iVar11 + 0x1400)) >> 0x10);
          pbVar6 = pbVar6 + 3;
        } while ((undefined1 *)(iVar2 + iVar1 + -1) != puVar9);
        bVar16 = local_38 != 0;
        param_2 = piVar3;
        local_38 = local_38 + -1;
      } while (bVar16);
      return;
    }
    break;
  case 7:
  case 0xc:
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar7 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    if ((-1 < param_5 + -1) && (iVar1 != 0)) {
      iVar4 = (param_4 * 4 - (int)param_2) + -4;
      local_38 = param_5 + -1;
      do {
        piVar3 = param_2 + 1;
        iVar2 = *(int *)((int)piVar3 + *param_3 + iVar4);
        puVar9 = (undefined1 *)(iVar2 + -1);
        puVar15 = (undefined1 *)(*(int *)((int)piVar3 + param_3[1] + iVar4) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)piVar3 + param_3[2] + iVar4) + -1);
        pbVar6 = (byte *)*param_2;
        do {
          iVar14 = iVar7 + (pbVar6[1] + 0x100) * 4;
          iVar5 = iVar7 + (uint)*pbVar6 * 4;
          iVar11 = iVar7 + (pbVar6[2] + 0x200) * 4;
          puVar9 = puVar9 + 1;
          *puVar9 = (char)((uint)(*(int *)(iVar7 + (uint)*pbVar6 * 4) +
                                  *(int *)(iVar7 + (pbVar6[1] + 0x100) * 4) +
                                 *(int *)(iVar7 + (pbVar6[2] + 0x200) * 4)) >> 0x10);
          puVar15 = puVar15 + 1;
          *puVar15 = (char)((uint)(*(int *)(iVar5 + 0xc00) + *(int *)(iVar14 + 0xc00) +
                                  *(int *)(iVar11 + 0xc00)) >> 0x10);
          puVar8 = puVar8 + 1;
          *puVar8 = (char)((uint)(*(int *)(iVar5 + 0x1400) + *(int *)(iVar14 + 0x1400) +
                                 *(int *)(iVar11 + 0x1400)) >> 0x10);
          pbVar6 = pbVar6 + 4;
        } while ((undefined1 *)(iVar2 + iVar1 + -1) != puVar9);
        bVar16 = local_38 != 0;
        param_2 = piVar3;
        local_38 = local_38 + -1;
      } while (bVar16);
      return;
    }
    break;
  case 8:
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar7 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    if ((-1 < param_5 + -1) && (iVar1 != 0)) {
      iVar4 = (param_4 * 4 - (int)param_2) + -4;
      local_38 = param_5 + -1;
      do {
        piVar3 = param_2 + 1;
        iVar2 = *(int *)((int)piVar3 + *param_3 + iVar4);
        puVar9 = (undefined1 *)(iVar2 + -1);
        puVar15 = (undefined1 *)(*(int *)((int)piVar3 + param_3[1] + iVar4) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)piVar3 + param_3[2] + iVar4) + -1);
        pbVar6 = (byte *)*param_2;
        do {
          iVar14 = iVar7 + (pbVar6[1] + 0x100) * 4;
          iVar5 = iVar7 + (uint)pbVar6[2] * 4;
          iVar11 = iVar7 + (*pbVar6 + 0x200) * 4;
          puVar9 = puVar9 + 1;
          *puVar9 = (char)((uint)(*(int *)(iVar7 + (uint)pbVar6[2] * 4) +
                                  *(int *)(iVar7 + (pbVar6[1] + 0x100) * 4) +
                                 *(int *)(iVar7 + (*pbVar6 + 0x200) * 4)) >> 0x10);
          puVar15 = puVar15 + 1;
          *puVar15 = (char)((uint)(*(int *)(iVar5 + 0xc00) + *(int *)(iVar14 + 0xc00) +
                                  *(int *)(iVar11 + 0xc00)) >> 0x10);
          puVar8 = puVar8 + 1;
          *puVar8 = (char)((uint)(*(int *)(iVar5 + 0x1400) + *(int *)(iVar14 + 0x1400) +
                                 *(int *)(iVar11 + 0x1400)) >> 0x10);
          pbVar6 = pbVar6 + 3;
        } while ((undefined1 *)(iVar2 + iVar1 + -1) != puVar9);
        bVar16 = local_38 != 0;
        param_2 = piVar3;
        local_38 = local_38 + -1;
      } while (bVar16);
      return;
    }
    break;
  case 9:
  case 0xd:
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar7 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    if ((-1 < param_5 + -1) && (iVar1 != 0)) {
      iVar4 = (param_4 * 4 - (int)param_2) + -4;
      local_38 = param_5 + -1;
      do {
        piVar3 = param_2 + 1;
        iVar2 = *(int *)((int)piVar3 + *param_3 + iVar4);
        puVar9 = (undefined1 *)(iVar2 + -1);
        puVar15 = (undefined1 *)(*(int *)((int)piVar3 + param_3[1] + iVar4) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)piVar3 + param_3[2] + iVar4) + -1);
        pbVar6 = (byte *)*param_2;
        do {
          iVar14 = iVar7 + (pbVar6[1] + 0x100) * 4;
          iVar5 = iVar7 + (uint)pbVar6[2] * 4;
          iVar11 = iVar7 + (*pbVar6 + 0x200) * 4;
          puVar9 = puVar9 + 1;
          *puVar9 = (char)((uint)(*(int *)(iVar7 + (uint)pbVar6[2] * 4) +
                                  *(int *)(iVar7 + (pbVar6[1] + 0x100) * 4) +
                                 *(int *)(iVar7 + (*pbVar6 + 0x200) * 4)) >> 0x10);
          puVar15 = puVar15 + 1;
          *puVar15 = (char)((uint)(*(int *)(iVar5 + 0xc00) + *(int *)(iVar14 + 0xc00) +
                                  *(int *)(iVar11 + 0xc00)) >> 0x10);
          puVar8 = puVar8 + 1;
          *puVar8 = (char)((uint)(*(int *)(iVar5 + 0x1400) + *(int *)(iVar14 + 0x1400) +
                                 *(int *)(iVar11 + 0x1400)) >> 0x10);
          pbVar6 = pbVar6 + 4;
        } while ((undefined1 *)(iVar2 + iVar1 + -1) != puVar9);
        bVar16 = local_38 != 0;
        param_2 = piVar3;
        local_38 = local_38 + -1;
      } while (bVar16);
      return;
    }
    break;
  case 10:
  case 0xe:
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar7 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    if ((-1 < param_5 + -1) && (iVar1 != 0)) {
      iVar4 = (param_4 * 4 - (int)param_2) + -4;
      local_38 = param_5 + -1;
      do {
        piVar3 = param_2 + 1;
        iVar5 = *(int *)((int)piVar3 + *param_3 + iVar4);
        puVar9 = (undefined1 *)(iVar5 + -1);
        puVar8 = (undefined1 *)(*(int *)((int)piVar3 + param_3[2] + iVar4) + -1);
        puVar15 = (undefined1 *)(*(int *)((int)piVar3 + param_3[1] + iVar4) + -1);
        iVar2 = *param_2;
        do {
          iVar12 = *(byte *)(iVar2 + 2) + 0x100;
          iVar14 = *(byte *)(iVar2 + 1) + 0x200;
          iVar13 = iVar7 + iVar12 * 4;
          iVar11 = iVar7 + (uint)*(byte *)(iVar2 + 3) * 4;
          iVar10 = iVar7 + iVar14 * 4;
          puVar9 = puVar9 + 1;
          *puVar9 = (char)((uint)(*(int *)(iVar7 + (uint)*(byte *)(iVar2 + 3) * 4) +
                                  *(int *)(iVar7 + iVar12 * 4) + *(int *)(iVar7 + iVar14 * 4)) >>
                          0x10);
          puVar15 = puVar15 + 1;
          *puVar15 = (char)((uint)(*(int *)(iVar11 + 0xc00) + *(int *)(iVar13 + 0xc00) +
                                  *(int *)(iVar10 + 0xc00)) >> 0x10);
          puVar8 = puVar8 + 1;
          *puVar8 = (char)((uint)(*(int *)(iVar11 + 0x1400) + *(int *)(iVar13 + 0x1400) +
                                 *(int *)(iVar10 + 0x1400)) >> 0x10);
          iVar2 = iVar2 + 4;
        } while ((undefined1 *)(iVar5 + iVar1 + -1) != puVar9);
        bVar16 = local_38 != 0;
        param_2 = piVar3;
        local_38 = local_38 + -1;
      } while (bVar16);
      return;
    }
    break;
  case 0xb:
  case 0xf:
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar7 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    if ((-1 < param_5 + -1) && (iVar1 != 0)) {
      iVar4 = (param_4 * 4 - (int)param_2) + -4;
      local_38 = param_5 + -1;
      do {
        piVar3 = param_2 + 1;
        iVar5 = *(int *)((int)piVar3 + *param_3 + iVar4);
        puVar9 = (undefined1 *)(iVar5 + -1);
        puVar8 = (undefined1 *)(*(int *)((int)piVar3 + param_3[2] + iVar4) + -1);
        puVar15 = (undefined1 *)(*(int *)((int)piVar3 + param_3[1] + iVar4) + -1);
        iVar2 = *param_2;
        do {
          iVar12 = *(byte *)(iVar2 + 2) + 0x100;
          iVar14 = *(byte *)(iVar2 + 3) + 0x200;
          iVar13 = iVar7 + iVar12 * 4;
          iVar11 = iVar7 + (uint)*(byte *)(iVar2 + 1) * 4;
          iVar10 = iVar7 + iVar14 * 4;
          puVar9 = puVar9 + 1;
          *puVar9 = (char)((uint)(*(int *)(iVar7 + (uint)*(byte *)(iVar2 + 1) * 4) +
                                  *(int *)(iVar7 + iVar12 * 4) + *(int *)(iVar7 + iVar14 * 4)) >>
                          0x10);
          puVar15 = puVar15 + 1;
          *puVar15 = (char)((uint)(*(int *)(iVar11 + 0xc00) + *(int *)(iVar13 + 0xc00) +
                                  *(int *)(iVar10 + 0xc00)) >> 0x10);
          puVar8 = puVar8 + 1;
          *puVar8 = (char)((uint)(*(int *)(iVar11 + 0x1400) + *(int *)(iVar13 + 0x1400) +
                                 *(int *)(iVar10 + 0x1400)) >> 0x10);
          iVar2 = iVar2 + 4;
        } while ((undefined1 *)(iVar5 + iVar1 + -1) != puVar9);
        bVar16 = local_38 != 0;
        param_2 = piVar3;
        local_38 = local_38 + -1;
      } while (bVar16);
    }
    break;
  default:
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar7 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (iVar1 != 0)) {
      iVar4 = (param_4 * 4 - (int)param_2) + -4;
      do {
        piVar3 = param_2 + 1;
        iVar2 = *(int *)((int)piVar3 + *param_3 + iVar4);
        puVar9 = (undefined1 *)(iVar2 + -1);
        puVar8 = (undefined1 *)(*(int *)((int)piVar3 + param_3[2] + iVar4) + -1);
        puVar15 = (undefined1 *)(*(int *)((int)piVar3 + param_3[1] + iVar4) + -1);
        pbVar6 = (byte *)*param_2;
        do {
          iVar14 = iVar7 + (pbVar6[1] + 0x100) * 4;
          iVar5 = iVar7 + (uint)*pbVar6 * 4;
          iVar11 = iVar7 + (pbVar6[2] + 0x200) * 4;
          puVar9 = puVar9 + 1;
          *puVar9 = (char)((uint)(*(int *)(iVar7 + (uint)*pbVar6 * 4) +
                                  *(int *)(iVar7 + (pbVar6[1] + 0x100) * 4) +
                                 *(int *)(iVar7 + (pbVar6[2] + 0x200) * 4)) >> 0x10);
          puVar15 = puVar15 + 1;
          *puVar15 = (char)((uint)(*(int *)(iVar5 + 0xc00) + *(int *)(iVar14 + 0xc00) +
                                  *(int *)(iVar11 + 0xc00)) >> 0x10);
          puVar8 = puVar8 + 1;
          *puVar8 = (char)((uint)(*(int *)(iVar5 + 0x1400) + *(int *)(iVar14 + 0x1400) +
                                 *(int *)(iVar11 + 0x1400)) >> 0x10);
          pbVar6 = pbVar6 + 3;
        } while ((undefined1 *)(iVar2 + iVar1 + -1) != puVar9);
        bVar16 = param_5 != 0;
        param_5 = param_5 + -1;
        param_2 = piVar3;
      } while (bVar16);
    }
  }
  return;
}
