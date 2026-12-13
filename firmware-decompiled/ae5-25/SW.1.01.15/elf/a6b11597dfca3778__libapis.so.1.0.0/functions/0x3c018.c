// 功能：DisplayControl：设置 PanelSaturation。
// 名称：setPanelSaturation
// 地址：0x3c018
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setPanelSaturation(double) */

void DisplayControl::setPanelSaturation(double param_1)

{
  int in_r0;

  (*(code *)&LAB_0002e290)(SUB84(param_1,0),*(undefined4 *)(in_r0 + 8));
  return;
}
