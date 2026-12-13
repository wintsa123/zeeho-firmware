// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：regmap_unlock_mutex
// 地址：0xc058c658
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_unlock_mutex(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
  if (iVar2 + 1 < 1) {
    __mutex_unlock_slowpath();
    return;
  }
  return;
}
