// 功能：解除页映射时递减 mapcount：处理 compound/普通页，计数下溢时诊断；归零时按 PageAnon/PageSwapBacked 分派更新 NR_ANON_MAPPED 或 NR_FILE_MAPPED 统计并处理 THP 计数。
// 名称：page_remove_rmap
// 地址：0xc0481b3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_remove_rmap(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1[5] << 0x1f < 0) {
    piVar3 = (int *)(param_1[5] + -1);
  }
  else {
    piVar3 = param_1;
  }
  if (piVar3[1] << 0x1f < 0) {
    if (param_2 != 0) {
      param_1 = param_1 + 9;
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = *param_1 + -1;
      return;
    }
    piVar3 = param_1 + 3;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (-1 < iVar2 + -1) {
      return;
    }
    HintPreloadData(0xc0834554);
    do {
      ExclusiveAccess(0xc0834554);
      bVar1 = (bool)hasExclusiveAccess(0xc0834554);
    } while (!bVar1);
    HintPreloadData(0xc08423dc);
    do {
      ExclusiveAccess(0xc08423dc);
      bVar1 = (bool)hasExclusiveAccess(0xc08423dc);
    } while (!bVar1);
    iVar2 = param_1[5];
    DAT_c0834554 = DAT_c0834554 + -1;
    _DAT_c08423dc = _DAT_c08423dc + -1;
  }
  else {
    piVar3 = param_1 + 3;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (-1 < iVar2 + -1) {
      return;
    }
    HintPreloadData(0xc0834558);
    do {
      ExclusiveAccess(0xc0834558);
      bVar1 = (bool)hasExclusiveAccess(0xc0834558);
    } while (!bVar1);
    HintPreloadData(0xc08423e0);
    do {
      ExclusiveAccess(0xc08423e0);
      bVar1 = (bool)hasExclusiveAccess(0xc08423e0);
    } while (!bVar1);
    iVar2 = param_1[5];
    DAT_c0834558 = DAT_c0834558 + -1;
    _DAT_c08423e0 = _DAT_c08423e0 + -1;
  }
  if (iVar2 << 0x1f < 0) {
    param_1 = (int *)(iVar2 + -1);
  }
  if (*param_1 << 0xb < 0) {
    clear_page_mlock();
    return;
  }
  return;
}
