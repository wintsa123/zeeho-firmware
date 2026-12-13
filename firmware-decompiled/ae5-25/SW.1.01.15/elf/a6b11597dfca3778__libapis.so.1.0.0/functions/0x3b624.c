// 功能：DisplayControl：设置 VideoBrightness。
// 名称：setVideoBrightness
// 地址：0x3b624
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setVideoBrightness(int) */

void DisplayControl::setVideoBrightness(int param_1)

{
  (*(code *)&LAB_0002dc30)(*(undefined4 *)(param_1 + 8));
  return;
}
