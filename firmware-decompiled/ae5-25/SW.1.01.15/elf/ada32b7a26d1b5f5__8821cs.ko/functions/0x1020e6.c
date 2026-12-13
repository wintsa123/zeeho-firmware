// 功能：将调用转交给 hal8821c_wifi_only_switch_antenna，不传入参数。
// 名称：ex_hal8821c_wifi_only_switchbandnotify
// 地址：0x1020e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_hal8821c_wifi_only_switchbandnotify(void)

{
  hal8821c_wifi_only_switch_antenna();
  return;
}
