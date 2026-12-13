// 功能：通过表中偏移 0x4528 处的函数指针转发调用。
// 名称：rtw_hal_xmit
// 地址：0x90cf2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_xmit(int param_1)

{
  (**(code **)(param_1 + 0x4528))();
  return;
}
