// 功能：QWidget：设置 AutoFillBackground。
// 名称：setAutoFillBackground
// 地址：0x41883560
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setAutoFillBackground(bool) */

void __thiscall QWidget::setAutoFillBackground(QWidget *this,bool param_1)

{
  byte bVar1;
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x40) == 0) {
    QWidgetPrivate::createExtra(this_00);
  }
  bVar1 = *(byte *)(*(int *)(this_00 + 0x40) + 0x44);
  if (-((int)((uint)bVar1 << 0x1b) >> 0x1f) == (uint)param_1) {
    return;
  }
  *(byte *)(*(int *)(this_00 + 0x40) + 0x44) = bVar1 & 0xef | param_1 << 4;
  QWidgetPrivate::updateIsOpaque(this_00);
  update(this);
  QWidgetPrivate::updateIsOpaque(this_00);
  return;
}
