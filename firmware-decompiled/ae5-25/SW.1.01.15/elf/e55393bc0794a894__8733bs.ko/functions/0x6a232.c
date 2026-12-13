// 功能：功能未能确认；通过 param_1 + 0x4634 处的函数指针间接调用。
// 名称：rtw_intf_start
// 地址：0x6a232
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_intf_start(int param_1)

{
  if (*(code **)(param_1 + 0x4634) != (code *)0x0) {
    (**(code **)(param_1 + 0x4634))();
  }
  *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0xa322) = 1;
  return;
}
