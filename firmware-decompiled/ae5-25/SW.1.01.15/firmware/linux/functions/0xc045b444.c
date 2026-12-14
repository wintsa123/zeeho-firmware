// 功能：freezer 子系统 css offline：加 freezer_mutex，若 css 带有冻结标志（&6）则清零该字段并递减全局 freezing 计数。
// 名称：freezer_css_offline
// 地址：0xc045b444
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b44a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void freezer_css_offline(int param_1)

{
  bool bVar1;
  int iVar2;

  mutex_lock(&DAT_c0817704);
  iVar2 = _DAT_c083fdc0;
  if ((*(uint *)(param_1 + 0x68) & 6) != 0) {
    HintPreloadData(0xc083fdc0);
    do {
      ExclusiveAccess(0xc083fdc0);
      bVar1 = (bool)hasExclusiveAccess(0xc083fdc0);
      iVar2 = _DAT_c083fdc0 + -1;
    } while (!bVar1);
  }
  _DAT_c083fdc0 = iVar2;
  *(undefined4 *)(param_1 + 0x68) = 0;
  mutex_unlock(&DAT_c0817704);
  return;
}
