// 功能：迁移整个 pageblock 内的空闲页：先校验 pageblock 范围在 zone 内并钳制边界，然后调用 move_freepages 迁移并返回页数。
// 名称：move_freepages_block
// 地址：0xc0466354
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int move_freepages_block(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  uVar1 = *(uint *)(param_1 + 0x24);
  uVar3 = (int)(param_2 - _DAT_c08424f8) >> 5 & 0xfffffc00;
  uVar5 = _DAT_c08424f8 + uVar3 * 0x20;
  if ((uVar1 <= uVar3) && (uVar3 < *(int *)(param_1 + 0x2c) + uVar1)) {
    param_2 = uVar5;
  }
  if (((uVar3 + 0x3ff < uVar1) || (uVar1 + *(int *)(param_1 + 0x2c) <= uVar3 + 0x3ff)) ||
     (uVar5 = uVar5 + 0x7fe0, uVar5 < param_2)) {
    return 0;
  }
  iVar8 = 0;
  do {
    iVar2 = param_2 + 0x14;
    if (*(int *)(param_2 + 0xc) == -0x80) {
      piVar6 = *(int **)(param_2 + 0x18);
      uVar1 = *(uint *)(param_2 + 0x1c);
      iVar7 = *(int *)(param_2 + 0x14);
      iVar8 = iVar8 + (1 << (uVar1 & 0xff));
      *(int **)(iVar7 + 4) = piVar6;
      *piVar6 = iVar7;
      iVar4 = uVar1 * 0x34 + param_3 * 8 + 0x40;
      iVar7 = *(int *)(param_3 * 8 + uVar1 * 0x34 + param_1 + 0x40);
      *(int *)(iVar7 + 4) = iVar2;
      *(int *)(param_2 + 0x14) = iVar7;
      *(int *)(param_2 + 0x18) = param_1 + iVar4;
      param_2 = param_2 + (0x20 << (uVar1 & 0xff));
      *(int *)(param_1 + iVar4) = iVar2;
    }
    else {
      param_2 = param_2 + 0x20;
    }
  } while (param_2 <= uVar5);
  return iVar8;
}
