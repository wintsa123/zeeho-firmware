// 功能：通过表中偏移 0x460c 处的函数指针转发调用。
// 名称：rtw_hal_init_mac_register
// 地址：0x915a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_init_mac_register(int param_1)

{
  (**(code **)(param_1 + 0x460c))();
  return;
}
