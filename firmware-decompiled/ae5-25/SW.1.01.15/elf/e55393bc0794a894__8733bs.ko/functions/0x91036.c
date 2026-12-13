// 功能：通过表中偏移 0x45e8 处的函数指针转发调用。
// 名称：rtw_hal_sreset_inprogress
// 地址：0x91036
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_sreset_inprogress(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xf8) + 0x45e8))();
  return;
}
