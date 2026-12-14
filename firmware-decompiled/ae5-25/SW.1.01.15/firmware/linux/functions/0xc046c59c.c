// 功能：将匿名页降级到非活动 LRU：检查 PG_lru 与 PG_active 后调用 pagevec_lru_move_fn。
// 名称：deactivate_page
// 地址：0xc046c59c
// 组件：Linux
// 反编译器：Ghidra 12.2

void deactivate_page(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;

  if (param_1[5] << 0x1f < 0) {
    piVar4 = (int *)(param_1[5] + -1);
  }
  else {
    piVar4 = param_1;
  }
  if (*piVar4 << 0x1a < 0) {
    if (param_1[5] << 0x1f < 0) {
      piVar4 = (int *)(param_1[5] + -1);
    }
    else {
      piVar4 = param_1;
    }
    if (*piVar4 << 0x19 < 0) {
      if (param_1[5] << 0x1f < 0) {
        piVar4 = (int *)(param_1[5] + -1);
      }
      else {
        piVar4 = param_1;
      }
      if (-1 < *piVar4 << 0xc) {
        if (param_1[5] << 0x1f < 0) {
          piVar4 = (int *)(param_1[5] + -1);
        }
        else {
          piVar4 = param_1;
        }
        piVar4 = piVar4 + 4;
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = *piVar4 + 1;
        iVar3 = DAT_c081891c + 1;
        iVar1 = DAT_c081891c * 4;
        DAT_c081891c = iVar3;
        *(int **)(&DAT_c0818924 + iVar1) = param_1;
        if (((iVar3 == 0xe) || (*param_1 << 0x11 < 0)) || (param_1[5] << 0x1f < 0)) {
          pagevec_lru_move_fn(&DAT_c081891c,0xc046b8f9,0);
        }
        return;
      }
    }
  }
  return;
}
