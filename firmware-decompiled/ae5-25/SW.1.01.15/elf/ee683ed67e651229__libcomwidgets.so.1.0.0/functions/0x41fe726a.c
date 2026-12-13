// 功能：SpIconButton：设置 ImageAlpha。
// 名称：setImageAlpha
// 地址：0x41fe726a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setImageAlpha(int const&) */

void __thiscall SpIconButton::setImageAlpha(SpIconButton *this,int *param_1)

{
  *(int *)(this + 0x70) = *param_1;
  return;
}
