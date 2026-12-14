// 功能：文件页建立映射时递增 page->_mapcount，若从无映射变为有映射则更新 NR_FILE_MAPPED 与 memcg 统计。
// 名称：page_add_file_rmap
// 地址：0xc0481ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_add_file_rmap(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0xc);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
  if (iVar2 + 1 == 0) {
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
    DAT_c0834558 = DAT_c0834558 + 1;
    _DAT_c08423e0 = _DAT_c08423e0 + 1;
  }
  return;
}
