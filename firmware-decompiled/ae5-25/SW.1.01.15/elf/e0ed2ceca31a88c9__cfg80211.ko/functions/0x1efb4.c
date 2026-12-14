// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __kmalloc、kmemdup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001efb4
// 地址：0x1efb4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint FUN_0001efb4(ushort *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  int iVar11;

  puVar9 = param_1 + 2;
  uVar7 = 0;
  if (3 < (int)(*param_1 - 4)) {
    iVar11 = 0;
    puVar4 = puVar9;
    iVar8 = *param_1 - 4;
    do {
      uVar5 = (uint)*puVar4;
      if (uVar5 < 4) break;
      uVar1 = uVar5 + 3 & 0xfffffffc;
      iVar6 = iVar8 - uVar1;
      puVar4 = (ushort *)((int)puVar4 + uVar1);
      if (iVar8 < (int)uVar5) break;
      iVar11 = iVar11 + (uVar5 - 4);
      uVar7 = uVar7 + 1;
      iVar8 = iVar6;
    } while (3 < iVar6);
    if (0xfe < iVar11) {
      return 0xffffffea;
    }
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    if (uVar7 >> 0x1d != 0) {
      return 0xfffffff4;
    }
  }
  puVar2 = (undefined4 *)__kmalloc(uVar7 << 3,0x24080c0);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  iVar8 = *param_1 - 4;
  if (3 < iVar8) {
    puVar10 = puVar2;
    do {
      uVar5 = (uint)*puVar9;
      if (uVar5 < 4) break;
      if (iVar8 < (int)uVar5) break;
      uVar3 = kmemdup(puVar9 + 2,uVar5 - 4,0x24000c0);
      uVar5 = *puVar9 + 3 & 0xfffffffc;
      *(char *)(puVar10 + 1) = (char)*puVar9 + -4;
      iVar8 = iVar8 - uVar5;
      puVar9 = (ushort *)((int)puVar9 + uVar5);
      *puVar10 = uVar3;
      puVar10 = puVar10 + 2;
    } while (3 < iVar8);
  }
  if (param_3 == 0) {
    *(char *)(param_2 + 0x3d) = (char)uVar7;
    *(undefined4 **)(param_2 + 0x34) = puVar2;
    return 0;
  }
  *(char *)(param_2 + 0x3c) = (char)uVar7;
  *(undefined4 **)(param_2 + 0x38) = puVar2;
  return 0;
}
