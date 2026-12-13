// 功能：通过表中偏移 0x45f8 处的函数指针转发调用。
// 名称：rtw_hal_bcn_related_reg_setting
// 地址：0x931f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_bcn_related_reg_setting(int param_1)

{
  (**(code **)(param_1 + 0x45f8))();
  return;
}
