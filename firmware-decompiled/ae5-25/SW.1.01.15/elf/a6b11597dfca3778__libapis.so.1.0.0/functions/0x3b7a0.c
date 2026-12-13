// 功能：DisplayControl：设置 VideoContrast。
// 名称：setVideoContrast
// 地址：0x3b7a0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setVideoContrast(int) */

void DisplayControl::setVideoContrast(int param_1)

{
  (*(code *)&LAB_0002ddf0)(*(undefined4 *)(param_1 + 8));
  return;
}
