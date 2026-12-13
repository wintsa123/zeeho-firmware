// 功能：SpLockButton：设置 NormalImage。
// 名称：setNormalImage
// 地址：0x41febf78
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setNormalImage(QPixmap const&) */

void __thiscall SpLockButton::setNormalImage(SpLockButton *this,QPixmap *param_1)

{
  int iVar1;

  QPixmap::operator=((QPixmap *)(this + 0x18),param_1);
  iVar1 = QPixmap::isNull();
  if (iVar1 != 0) {
    return;
  }
  QPixmap::size();
  *(SpLockButton **)(this + 0x68) = this;
  *(QPixmap **)(this + 0x6c) = param_1;
  QWidget::setMinimumSize((int)this,(int)this);
  if (*(int *)(this + 0x60) == 0) {
    setPressImageAlpha(this,*(int *)(this + 0x70),(QPixmap *)(this + 0x18),(QPixmap *)(this + 0x30))
    ;
  }
  QWidget::update();
  return;
}
