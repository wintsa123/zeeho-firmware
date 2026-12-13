// 功能：功能未能确认；可见对 __sg_page_iter_next_part_0 的调用。
// 名称：sg_miter_get_next_page
// 地址：0xc0538068
// 组件：Linux
// 反编译器：Ghidra 12.2

int sg_miter_get_next_page(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0x24) != 0) {
    return 1;
  }
  if (((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
     (iVar1 = __sg_page_iter_next_part_0(param_1 + 0x10), iVar1 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x14);
  uVar5 = 0x1000;
  uVar4 = 0;
  if (uVar3 == 0) {
    uVar4 = *(uint *)(iVar2 + 4) & 0xfff;
    uVar5 = 0x1000 - uVar4;
    uVar3 = *(uint *)(iVar2 + 4) >> 0xc;
  }
  *(uint *)(param_1 + 0x20) = uVar4;
  *(uint *)(param_1 + 0x14) = uVar3;
  uVar4 = ((*(int *)(iVar2 + 4) + *(int *)(iVar2 + 8)) - uVar4) + uVar3 * -0x1000;
  if (uVar5 <= uVar4) {
    uVar4 = uVar5;
  }
  *(uint *)(param_1 + 0x24) = uVar4;
  return iVar1;
}
