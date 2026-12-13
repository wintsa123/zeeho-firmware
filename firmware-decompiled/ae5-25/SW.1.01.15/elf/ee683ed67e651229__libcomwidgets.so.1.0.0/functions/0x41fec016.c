// 功能：SpLockButton：设置 DisableAlpha。
// 名称：setDisableAlpha
// 地址：0x41fec016
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setDisableAlpha(int const&) */

void __thiscall SpLockButton::setDisableAlpha(SpLockButton *this,int *param_1)

{
  *(int *)(this + 0x74) = *param_1;
  setDisableImage(this,(QPixmap *)(this + 0x48));
  return;
}
