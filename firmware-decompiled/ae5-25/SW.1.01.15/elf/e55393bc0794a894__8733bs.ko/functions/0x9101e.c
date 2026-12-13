// 功能：通过表中偏移 0x45e0 处的函数指针转发调用。
// 名称：rtw_hal_sreset_linked_status_check
// 地址：0x9101e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_sreset_linked_status_check(int param_1)

{
  (**(code **)(param_1 + 0x45e0))();
  return;
}
