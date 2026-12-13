// 功能：功能未能确认；通过 param_1 + 0x469c 处的函数指针间接调用。
// 名称：rtw_intf_start
// 地址：0x6b9b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_intf_start(int param_1)

{
  if (*(code **)(param_1 + 0x469c) != (code *)0x0) {
    (**(code **)(param_1 + 0x469c))();
  }
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x833a) = 1;
  return;
}
