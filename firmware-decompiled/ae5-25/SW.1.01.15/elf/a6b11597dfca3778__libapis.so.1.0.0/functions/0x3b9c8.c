// 功能：DisplayControl：设置 VideoHue。
// 名称：setVideoHue
// 地址：0x3b9c8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setVideoHue(int) */

void DisplayControl::setVideoHue(int param_1)

{
  (*(code *)&LAB_0002e674)(*(undefined4 *)(param_1 + 8));
  return;
}
