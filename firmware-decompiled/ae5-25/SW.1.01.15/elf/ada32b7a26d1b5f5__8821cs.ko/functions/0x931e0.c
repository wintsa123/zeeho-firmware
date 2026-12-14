// 功能：实现 rtw_hal_dm_watchdog：处理相关业务逻辑；调用 rtw_hal_turbo_edca，读写参数对象字段。
// 名称：rtw_hal_dm_watchdog
// 地址：0x931e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_dm_watchdog(int param_1)

{
  rtw_hal_turbo_edca();
  (**(code **)(param_1 + 0x45dc))(param_1);
  return;
}
