// 功能：锁定 regmap 的 mutex（map->lock 回调实现）。
// 名称：regmap_lock_mutex
// 地址：0xc058c65c
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_lock_mutex(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 < 0) {
    __mutex_lock_slowpath();
    return;
  }
  return;
}
