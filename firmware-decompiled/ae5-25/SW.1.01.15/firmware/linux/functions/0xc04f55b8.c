// 功能：功能未能确认；YAFFS的获取路径（yaffs_get_n_free_chunks），调用 yaffs_calc_checkpt_blocks_required。
// 名称：yaffs_get_n_free_chunks
// 地址：0xc04f55b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_get_n_free_chunks(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xdc8);
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar5 = *(int *)(param_1 + 0xdb4);
    iVar2 = 0;
    iVar4 = *(int *)(param_1 + 0x20) * 0x1c + iVar5;
    do {
      piVar1 = (int *)(iVar5 + 0xc);
      iVar5 = iVar5 + 0x1c;
      if (*piVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
    } while (iVar4 != iVar5);
    iVar6 = iVar6 - iVar2;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(param_1 + 0xc);
  iVar2 = yaffs_calc_checkpt_blocks_required(param_1);
  uVar3 = (iVar6 - (iVar4 * iVar5 + iVar5)) - *(int *)(param_1 + 0xc) * iVar2;
  return uVar3 & ~((int)uVar3 >> 0x1f);
}
