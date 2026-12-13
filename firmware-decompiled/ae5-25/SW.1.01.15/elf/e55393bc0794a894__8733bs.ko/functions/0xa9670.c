// 功能：功能未能确认。
// 名称：hal_btcoex_SetManualControl
// 地址：0xa9670
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetManualControl(undefined4 param_1,undefined1 param_2)

{
  GLBtCoexist[0x30e] = param_2;
  return;
}
