// 功能：将调用转交给 rtw_hal_bcn_related_reg_setting，不传入参数。
// 名称：beacon_timing_control
// 地址：0x410de
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void beacon_timing_control(void)

{
  rtw_hal_bcn_related_reg_setting();
  return;
}
