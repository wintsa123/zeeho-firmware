// 功能：通过表中偏移 0x45d4 处的函数指针转发调用。
// 名称：rtw_hal_get_tx_power_index
// 地址：0x93754
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_get_tx_power_index(int param_1)

{
  (**(code **)(param_1 + 0x45d4))();
  return;
}
