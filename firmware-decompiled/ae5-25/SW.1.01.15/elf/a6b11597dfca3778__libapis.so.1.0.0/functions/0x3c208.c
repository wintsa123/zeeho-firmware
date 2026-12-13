// 功能：DisplayControl：设置 CvbsContrast。
// 名称：setCvbsContrast
// 地址：0x3c208
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setCvbsContrast(int) */

void DisplayControl::setCvbsContrast(int param_1)

{
  (*(code *)&LAB_0002f034)(*(undefined4 *)(param_1 + 8));
  return;
}
