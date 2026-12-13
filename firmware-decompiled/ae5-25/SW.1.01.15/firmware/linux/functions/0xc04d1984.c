// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：config_item_get
// 地址：0xc04d1984
// 组件：Linux
// 反编译器：Ghidra 12.2

int config_item_get(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 != 0) {
    piVar3 = (int *)(param_1 + 0x18);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347a4 == '\0')) {
      DAT_c08347a4 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  return param_1;
}
