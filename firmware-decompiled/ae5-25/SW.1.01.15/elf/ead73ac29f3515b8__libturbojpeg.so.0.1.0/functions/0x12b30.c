// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x160、0x100、0x200。
// 名称：FUN_00012b30
// 地址：0x12b30
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00012b30(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  bool bVar8;

  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 6:
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (iVar5 != 0)) {
      piVar2 = param_2;
      do {
        iVar4 = *(int *)((int)(piVar2 + 1) + (param_4 * 4 - (int)param_2) + *param_3 + -4);
        puVar7 = (undefined1 *)(iVar4 + -1);
        pbVar1 = (byte *)*piVar2;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = (char)((uint)(*(int *)(iVar6 + (pbVar1[1] + 0x100) * 4) +
                                  *(int *)(iVar6 + (uint)*pbVar1 * 4) +
                                 *(int *)(iVar6 + (pbVar1[2] + 0x200) * 4)) >> 0x10);
          pbVar1 = pbVar1 + 3;
        } while ((undefined1 *)(iVar4 + iVar5 + -1) != puVar7);
        bVar8 = param_5 != 0;
        param_5 = param_5 + -1;
        piVar2 = piVar2 + 1;
      } while (bVar8);
      return;
    }
    break;
  case 7:
  case 0xc:
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (iVar5 != 0)) {
      piVar2 = param_2;
      do {
        iVar4 = *(int *)((int)(piVar2 + 1) + (param_4 * 4 - (int)param_2) + *param_3 + -4);
        puVar7 = (undefined1 *)(iVar4 + -1);
        pbVar1 = (byte *)*piVar2;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = (char)((uint)(*(int *)(iVar6 + (pbVar1[1] + 0x100) * 4) +
                                  *(int *)(iVar6 + (uint)*pbVar1 * 4) +
                                 *(int *)(iVar6 + (pbVar1[2] + 0x200) * 4)) >> 0x10);
          pbVar1 = pbVar1 + 4;
        } while ((undefined1 *)(iVar4 + iVar5 + -1) != puVar7);
        bVar8 = param_5 != 0;
        param_5 = param_5 + -1;
        piVar2 = piVar2 + 1;
      } while (bVar8);
      return;
    }
    break;
  case 8:
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (iVar5 != 0)) {
      piVar2 = param_2;
      do {
        iVar4 = *(int *)((int)(piVar2 + 1) + (param_4 * 4 - (int)param_2) + *param_3 + -4);
        puVar7 = (undefined1 *)(iVar4 + -1);
        pbVar1 = (byte *)*piVar2;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = (char)((uint)(*(int *)(iVar6 + (pbVar1[1] + 0x100) * 4) +
                                  *(int *)(iVar6 + (uint)pbVar1[2] * 4) +
                                 *(int *)(iVar6 + (*pbVar1 + 0x200) * 4)) >> 0x10);
          pbVar1 = pbVar1 + 3;
        } while ((undefined1 *)(iVar4 + iVar5 + -1) != puVar7);
        bVar8 = param_5 != 0;
        param_5 = param_5 + -1;
        piVar2 = piVar2 + 1;
      } while (bVar8);
      return;
    }
    break;
  case 9:
  case 0xd:
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (iVar5 != 0)) {
      piVar2 = param_2;
      do {
        iVar4 = *(int *)((int)(piVar2 + 1) + (param_4 * 4 - (int)param_2) + *param_3 + -4);
        puVar7 = (undefined1 *)(iVar4 + -1);
        pbVar1 = (byte *)*piVar2;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = (char)((uint)(*(int *)(iVar6 + (pbVar1[1] + 0x100) * 4) +
                                  *(int *)(iVar6 + (uint)pbVar1[2] * 4) +
                                 *(int *)(iVar6 + (*pbVar1 + 0x200) * 4)) >> 0x10);
          pbVar1 = pbVar1 + 4;
        } while ((undefined1 *)(iVar4 + iVar5 + -1) != puVar7);
        bVar8 = param_5 != 0;
        param_5 = param_5 + -1;
        piVar2 = piVar2 + 1;
      } while (bVar8);
      return;
    }
    break;
  case 10:
  case 0xe:
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (iVar5 != 0)) {
      piVar2 = param_2;
      do {
        iVar3 = *(int *)((int)(piVar2 + 1) + (param_4 * 4 - (int)param_2) + *param_3 + -4);
        puVar7 = (undefined1 *)(iVar3 + -1);
        iVar4 = *piVar2;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = (char)((uint)(*(int *)(iVar6 + (*(byte *)(iVar4 + 2) + 0x100) * 4) +
                                  *(int *)(iVar6 + (uint)*(byte *)(iVar4 + 3) * 4) +
                                 *(int *)(iVar6 + (*(byte *)(iVar4 + 1) + 0x200) * 4)) >> 0x10);
          iVar4 = iVar4 + 4;
        } while ((undefined1 *)(iVar3 + iVar5 + -1) != puVar7);
        bVar8 = param_5 != 0;
        param_5 = param_5 + -1;
        piVar2 = piVar2 + 1;
      } while (bVar8);
      return;
    }
    break;
  case 0xb:
  case 0xf:
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (iVar5 != 0)) {
      piVar2 = param_2;
      do {
        iVar3 = *(int *)((int)(piVar2 + 1) + (param_4 * 4 - (int)param_2) + *param_3 + -4);
        puVar7 = (undefined1 *)(iVar3 + -1);
        iVar4 = *piVar2;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = (char)((uint)(*(int *)(iVar6 + (*(byte *)(iVar4 + 2) + 0x100) * 4) +
                                  *(int *)(iVar6 + (uint)*(byte *)(iVar4 + 1) * 4) +
                                 *(int *)(iVar6 + (*(byte *)(iVar4 + 3) + 0x200) * 4)) >> 0x10);
          iVar4 = iVar4 + 4;
        } while ((undefined1 *)(iVar3 + iVar5 + -1) != puVar7);
        bVar8 = param_5 != 0;
        param_5 = param_5 + -1;
        piVar2 = piVar2 + 1;
      } while (bVar8);
    }
    break;
  default:
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)(*(int *)(param_1 + 0x160) + 8);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (iVar5 != 0)) {
      piVar2 = param_2;
      do {
        iVar4 = *(int *)((int)(piVar2 + 1) + (param_4 * 4 - (int)param_2) + *param_3 + -4);
        puVar7 = (undefined1 *)(iVar4 + -1);
        pbVar1 = (byte *)*piVar2;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = (char)((uint)(*(int *)(iVar6 + (pbVar1[1] + 0x100) * 4) +
                                  *(int *)(iVar6 + (uint)*pbVar1 * 4) +
                                 *(int *)(iVar6 + (pbVar1[2] + 0x200) * 4)) >> 0x10);
          pbVar1 = pbVar1 + 3;
        } while ((undefined1 *)(iVar4 + iVar5 + -1) != puVar7);
        bVar8 = param_5 != 0;
        param_5 = param_5 + -1;
        piVar2 = piVar2 + 1;
      } while (bVar8);
    }
  }
  return;
}
