// 功能：功能未能确认；可见对 QDialogPrivate::setMainDefault、QWidget::updateGeometry 的调用。
// 名称：event
// 地址：0x418f0fa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::event(QEvent*) */

void __thiscall QPushButton::event(QPushButton *this,QEvent *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;

  sVar1 = *(short *)(param_1 + 8);
  iVar3 = *(int *)(this + 4);
  if (sVar1 == 0x15) {
    iVar2 = FUN_418f0610(iVar3);
    if ((iVar2 != 0) && ((int)((uint)*(byte *)(iVar3 + 0x13c) << 0x1d) < 0)) {
      QDialogPrivate::setMainDefault(*(QPushButton **)(iVar2 + 4));
    }
  }
  else {
    if (sVar1 == 100) {
      FUN_418f084a(iVar3);
    }
    else if (sVar1 != 0x4a) goto QAbstractButton_event;
    QWidget::updateGeometry((QWidget *)this);
  }
QAbstractButton_event:
  QAbstractButton::event((QAbstractButton *)this,param_1);
  return;
}
