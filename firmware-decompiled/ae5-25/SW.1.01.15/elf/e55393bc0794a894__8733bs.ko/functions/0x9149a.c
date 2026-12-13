// 功能：功能未能确认；通过 param_1 + 0x4564 处的函数指针间接调用。
// 名称：rtw_hal_set_txpwr_done
// 地址：0x9149a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_txpwr_done(int param_1)

{
  if (*(code **)(param_1 + 0x4564) != (code *)0x0) {
    (**(code **)(param_1 + 0x4564))();
  }
  return;
}
