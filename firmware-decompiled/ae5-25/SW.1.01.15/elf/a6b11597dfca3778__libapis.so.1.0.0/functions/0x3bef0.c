// 功能：DisplayControl：设置 PanelHue。
// 名称：setPanelHue
// 地址：0x3bef0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setPanelHue(int) */

void DisplayControl::setPanelHue(int param_1)

{
  (*(code *)&LAB_0002e900)(*(undefined4 *)(param_1 + 8));
  return;
}
