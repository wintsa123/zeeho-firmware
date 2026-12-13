// 功能：通过表中偏移 0x4578 处的函数指针转发调用。
// 名称：rtw_hal_set_hwreg
// 地址：0x90b84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_hwreg(int param_1)

{
  (**(code **)(param_1 + 0x4578))();
  return;
}
