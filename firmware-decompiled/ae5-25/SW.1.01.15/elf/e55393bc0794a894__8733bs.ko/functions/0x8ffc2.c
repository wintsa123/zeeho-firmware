// 功能：功能未能确认；可见对 rtw_odm_init_ic_type 的调用。
// 名称：rtw_hal_read_chip_version
// 地址：0x8ffc2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_read_chip_version(int param_1)

{
  (**(code **)(param_1 + 0x44f8))();
  rtw_odm_init_ic_type(param_1);
  return;
}
