// 功能：SpIconButton：设置 DisableMode。
// 名称：setDisableMode
// 地址：0x41fe725a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setDisableMode(SpIconButton::DisableMode const&) */

void __thiscall SpIconButton::setDisableMode(SpIconButton *this,DisableMode *param_1)

{
  *(undefined4 *)(this + 100) = *(undefined4 *)param_1;
  setDisableImage(this,(QPixmap *)(this + 0x48));
  return;
}
