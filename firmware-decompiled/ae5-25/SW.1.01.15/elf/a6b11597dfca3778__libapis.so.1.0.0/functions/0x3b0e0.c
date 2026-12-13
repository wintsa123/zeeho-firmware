// 功能：DisplayControl：启动 SecondDisplay。
// 名称：startSecondDisplay
// 地址：0x3b0e0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::startSecondDisplay(DisplayControl::DisplayMode) */

void DisplayControl::startSecondDisplay(int param_1)

{
  (*(code *)&LAB_0002ec10)(*(undefined4 *)(param_1 + 8));
  return;
}
