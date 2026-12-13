// 功能：功能未能确认。
// 名称：hal_btcoex_SetManualControl
// 地址：0xabec8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetManualControl(undefined4 param_1,undefined1 param_2)

{
  GLBtCoexist[0x30a] = param_2;
  return;
}
