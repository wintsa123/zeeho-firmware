// 功能：功能未能确认；可见对 __page_mapcount、try_to_munlock 的调用。
// 名称：__munlock_isolated_page
// 地址：0xc047cf38
// 组件：Linux
// 反编译器：Ghidra 12.2

void __munlock_isolated_page(int *param_1)

{
  int iVar1;

  if ((*param_1 << 0x11 < 0) || (param_1[5] << 0x1f < 0)) {
    iVar1 = __page_mapcount(param_1);
  }
  else {
    iVar1 = param_1[3] + 1;
  }
  if (1 < iVar1) {
    try_to_munlock(param_1);
  }
  putback_lru_page(param_1);
  return;
}
