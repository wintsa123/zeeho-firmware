// 功能：功能未能确认；可见对 ep9_handle_constprop_0 的调用。
// 名称：sp_udc_ep9_work
// 地址：0xc05d5878
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_udc_ep9_work(void)

{
  if (_DAT_c084a710 == 0) {
    return;
  }
  ep9_handle_constprop_0();
  return;
}
