// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：calc_global_load_tick
// 地址：0xc0435b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void calc_global_load_tick(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (-30000 - param_1[0x121] < 0) {
    return;
  }
  iVar2 = *param_1 + param_1[0x114];
  iVar3 = param_1[0x122];
  if (iVar2 != iVar3) {
    param_1[0x122] = iVar2;
    HintPreloadData(0xc0839704);
    do {
      ExclusiveAccess(0xc0839704);
      bVar1 = (bool)hasExclusiveAccess(0xc0839704);
    } while (!bVar1);
    _DAT_c0839704 = _DAT_c0839704 + (iVar2 - iVar3);
  }
  param_1[0x121] = param_1[0x121] + 0x1f5;
  return;
}
