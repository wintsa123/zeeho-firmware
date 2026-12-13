// 功能：SpSetupSlider：设置 TouchPos。
// 名称：setTouchPos
// 地址：0x41feab48
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setTouchPos(int) */

void __thiscall SpSetupSlider::setTouchPos(SpSetupSlider *this,int param_1)

{
  int iVar1;

  if ((param_1 ^ param_1 >> 0x1f) - (param_1 >> 0x1f) <= *(int *)(this + 0x44)) {
    iVar1 = QPixmap::height();
    __aeabi_idiv(param_1 * ((iVar1 + *(int *)(this + 0x28)) / 2),*(undefined4 *)(this + 0x44));
    QPixmap::width();
    QPixmap::height();
    QWidget::move(*(QPoint **)(this + 0x30));
  }
  return;
}
