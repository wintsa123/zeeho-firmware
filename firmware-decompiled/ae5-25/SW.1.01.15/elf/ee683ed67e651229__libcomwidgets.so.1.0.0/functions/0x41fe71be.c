// 功能：SpIconButton：设置 ShowMode。
// 名称：setShowMode
// 地址：0x41fe71be
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setShowMode(SpIconButton::ShowMode const&) */

void __thiscall SpIconButton::setShowMode(SpIconButton *this,ShowMode *param_1)

{
  *(undefined4 *)(this + 0x60) = *(undefined4 *)param_1;
  return;
}
