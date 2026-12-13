// 功能：PlatformControl：设置 DimmerLevel。
// 名称：setDimmerLevel
// 地址：0x3f48c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::setDimmerLevel(int) */

void PlatformControl::setDimmerLevel(int param_1)

{
  (*(code *)&LAB_0002fb30)(*(undefined4 *)(param_1 + 8));
  return;
}
