// 功能：QWidget：设置 SizeIncrement。
// 名称：setSizeIncrement
// 地址：0x41880a08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setSizeIncrement(int, int) */

void __thiscall QWidget::setSizeIncrement(QWidget *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  QWidgetPrivate::createTLExtra(this_00);
  iVar1 = QWidgetPrivate::topData(this_00);
  if ((*(short *)(iVar1 + 0x24) != param_1) || (*(short *)(iVar1 + 0x26) != param_2)) {
    iVar2 = *(int *)(this + 0x14);
    *(short *)(iVar1 + 0x24) = (short)param_1;
    *(short *)(iVar1 + 0x26) = (short)param_2;
    if (*(int *)(iVar2 + 8) << 0x1f < 0) {
      QWidgetPrivate::setConstraints_sys(this_00);
      return;
    }
  }
  return;
}
