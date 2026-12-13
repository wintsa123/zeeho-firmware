// 功能：通过表中偏移 0x4580 处的函数指针转发调用。
// 名称：rtw_hal_get_def_var
// 地址：0x90ba8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_get_def_var(int param_1)

{
  (**(code **)(param_1 + 0x4580))();
  return;
}
