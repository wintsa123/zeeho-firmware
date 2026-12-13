// 功能：功能未能确认；通过 param_1 + 0x45f4 处的函数指针间接调用。
// 名称：rtw_hal_reqtxrpt
// 地址：0x934b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_reqtxrpt(int param_1)

{
  if (*(code **)(param_1 + 0x45f4) != (code *)0x0) {
    (**(code **)(param_1 + 0x45f4))();
  }
  return;
}
