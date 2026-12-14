// 功能：从 pagevec 中剔除 shadow/swap 等 exceptional entry，压缩数组并更新计数。
// 名称：pagevec_remove_exceptionals
// 地址：0xc046c6f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagevec_remove_exceptionals(int *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;

  iVar5 = *param_1;
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = 0;
    puVar3 = (uint *)(param_1 + 1);
    iVar2 = 0;
    do {
      puVar3 = puVar3 + 1;
      iVar4 = iVar1 + 2;
      iVar2 = iVar2 + 1;
      if ((*puVar3 & 2) == 0) {
        iVar1 = iVar1 + 1;
        param_1[iVar4] = *puVar3;
      }
    } while (iVar2 != iVar5);
  }
  *param_1 = iVar1;
  return;
}
