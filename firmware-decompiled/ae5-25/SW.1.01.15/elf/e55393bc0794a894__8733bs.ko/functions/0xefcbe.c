// 功能：功能未能确认；可见对 halrf_rfk_power_save 的调用。
// 名称：halrf_reload_iqk
// 地址：0xefcbe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_reload_iqk(undefined4 param_1)

{
  halrf_rfk_power_save(param_1,0);
  halrf_rfk_power_save(param_1,1);
  return;
}
