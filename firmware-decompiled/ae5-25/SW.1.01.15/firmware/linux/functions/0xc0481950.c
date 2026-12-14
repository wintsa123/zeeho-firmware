// 功能：匿名页建立映射时递增 mapcount：compound 页更新 compound_mapcount，普通页更新 _mapcount；首个映射时调用 __page_set_anon_rmap 建立 anon 映射，并更新 NR_ANON_MAPPED/THP 统计。
// 名称：do_page_add_anon_rmap
// 地址：0xc0481950
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void do_page_add_anon_rmap(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (param_4 << 0x1e < 0) {
    piVar2 = (int *)(param_1 + 0x24);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + 1;
    if (iVar3 + 1 != 0) {
      return;
    }
    HintPreloadData(0xc0834578);
    do {
      ExclusiveAccess(0xc0834578);
      bVar1 = (bool)hasExclusiveAccess(0xc0834578);
    } while (!bVar1);
    HintPreloadData(0xc0842400);
    do {
      ExclusiveAccess(0xc0842400);
      bVar1 = (bool)hasExclusiveAccess(0xc0842400);
    } while (!bVar1);
    DAT_c0834578 = DAT_c0834578 + 1;
    _DAT_c0842400 = _DAT_c0842400 + 1;
  }
  else {
    piVar2 = (int *)(param_1 + 0xc);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + 1;
    if (iVar3 + 1 != 0) {
      return;
    }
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
  DAT_c0834554 = DAT_c0834554 + 1;
  _DAT_c08423dc = _DAT_c08423dc + 1;
  __page_set_anon_rmap();
  return;
}
