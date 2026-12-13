// 功能：功能未能确认；可见对 __page_mapcount 的调用。
// 名称：page_mapcount_is_zero
// 地址：0xc0481554
// 组件：Linux
// 反编译器：Ghidra 12.2

bool page_mapcount_is_zero(int *param_1)

{
  int iVar1;

  if ((*param_1 << 0x11 < 0) || (param_1[5] << 0x1f < 0)) {
    iVar1 = __page_mapcount();
    return iVar1 == 0;
  }
  return param_1[3] == -1;
}
