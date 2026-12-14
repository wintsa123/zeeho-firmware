// 功能：计算 checkpoint 所需块数：YAFFS2 下若缓存值 dev+0x138 为 0 且需要 checkpoint，则按块数、对象数、tnode 大小和每块可用容量估算块数加 3 写入缓存，最后返回所需块数减去已用 checkpoint 块数(不小于 0)。
// 名称：yaffs_calc_checkpt_blocks_required
// 地址：0xc04f85b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_calc_checkpt_blocks_required
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar2 = *(int *)(param_1 + 0x138);
    if ((iVar2 == 0) && (iVar1 = yaffs2_checkpt_required_part_0(), iVar2 = 0, iVar1 != 0)) {
      iVar2 = (*(int *)(param_1 + 0x18) + 1) - *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x164) * (*(int *)(param_1 + 0xd4) + 4) +
              *(int *)(param_1 + 0x160) * 0x24 + 0x14;
      iVar2 = __udivsi3(*(int *)(param_1 + 0x148) * iVar2 + iVar2 * 8 + 0x34 + iVar1,
                        *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0xc0),*(int *)(param_1 + 0xc),
                        iVar1,param_4);
      iVar2 = iVar2 + 3;
      *(int *)(param_1 + 0x138) = iVar2;
    }
    uVar3 = iVar2 - *(int *)(param_1 + 0x118);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  }
  return uVar3;
}
