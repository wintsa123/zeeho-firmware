// 功能：SpSetupSlider：读取 TouchPos。
// 名称：getTouchPos
// 地址：0x41feaa88
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::getTouchPos() const */

SpSetupSlider * __thiscall SpSetupSlider::getTouchPos(SpSetupSlider *this)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_1c;

  QWidget::pos();
  iVar1 = QPixmap::width();
  QWidget::pos();
  iVar2 = QPixmap::height();
  *(int *)this = local_28 + iVar1 / 2;
  *(int *)(this + 4) = local_1c + iVar2 / 2;
  return this;
}
