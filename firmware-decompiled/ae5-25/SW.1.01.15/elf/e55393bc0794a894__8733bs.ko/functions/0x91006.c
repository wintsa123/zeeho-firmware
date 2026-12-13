// 功能：通过表中偏移 0x45d4 处的函数指针转发调用。
// 名称：rtw_hal_sreset_reset_value
// 地址：0x91006
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_sreset_reset_value(int param_1)

{
  (**(code **)(param_1 + 0x45d4))();
  return;
}
