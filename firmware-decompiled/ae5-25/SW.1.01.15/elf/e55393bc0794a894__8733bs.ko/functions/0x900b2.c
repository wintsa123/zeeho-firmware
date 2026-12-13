// 功能：功能未能确认；可见对 phy_free_filebuf、_rtw_vmfree 的调用。
// 名称：rtw_hal_data_deinit
// 地址：0x900b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_data_deinit(int param_1)

{
  if (*(int *)(param_1 + 0x44f0) == 0) {
    return;
  }
  phy_free_filebuf();
  _rtw_vmfree(*(undefined4 *)(param_1 + 0x44f0),*(undefined4 *)(param_1 + 0x44f4));
  *(undefined4 *)(param_1 + 0x44f0) = 0;
  *(undefined4 *)(param_1 + 0x44f4) = 0;
  return;
}
