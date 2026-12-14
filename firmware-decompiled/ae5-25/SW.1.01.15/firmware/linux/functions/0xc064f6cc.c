// 功能：xt statistic 匹配器：按模式（随机概率或 nth）更新计数器状态，随机模式用 prandom_u32 与阈值比较决定是否匹配，返回 0/1 并处理取反。
// 名称：statistic_mt
// 地址：0xc064f6cc
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort statistic_mt(undefined4 param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  short *psVar9;

  psVar9 = *(short **)(param_2 + 4);
  uVar1 = psVar9[1];
  if (*psVar9 == 0) {
    uVar4 = prandom_u32();
    if ((uVar4 & 0x7fffffff) < *(uint *)(psVar9 + 2)) {
LAB_c064f71c:
      return uVar1 & 1 ^ 1;
    }
  }
  else if (*psVar9 == 1) {
    do {
      iVar6 = **(int **)(psVar9 + 8);
      if (*(int *)(psVar9 + 2) == iVar6) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar6 + 1;
      }
      piVar7 = *(int **)(psVar9 + 8);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar8 = *piVar7;
        bVar3 = false;
        if (iVar8 == iVar6) {
          bVar2 = (bool)hasExclusiveAccess(piVar7);
          bVar3 = true;
          if (bVar2) {
            bVar3 = false;
            *piVar7 = iVar5;
          }
        }
      } while (bVar3);
    } while (iVar6 != iVar8);
    if (iVar5 == 0) goto LAB_c064f71c;
  }
  return uVar1 & 1;
}
