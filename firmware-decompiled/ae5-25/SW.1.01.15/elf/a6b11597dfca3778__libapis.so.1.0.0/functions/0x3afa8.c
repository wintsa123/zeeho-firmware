// 功能：DisplayControl：启动 MainDisplay。
// 名称：startMainDisplay
// 地址：0x3afa8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::startMainDisplay(DisplayControl::DisplayMode) */

void DisplayControl::startMainDisplay(int param_1)

{
  (*(code *)&LAB_0002def0)(*(undefined4 *)(param_1 + 8));
  return;
}
