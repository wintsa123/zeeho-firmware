// 功能：QWidget：设置 WindowFilePath。
// 名称：setWindowFilePath
// 地址：0x41883a00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setWindowFilePath(QString const&) */

void QWidget::setWindowFilePath(QString *param_1)

{
  int iVar1;
  QString *in_r1;
  QWidgetPrivate *this;
  QString aQStack_1c [8];

  windowFilePath();
  iVar1 = ::operator==(in_r1,aQStack_1c);
  FUN_4186e0ca(aQStack_1c);
  if (iVar1 == 0) {
    this = *(QWidgetPrivate **)(param_1 + 4);
    QWidgetPrivate::createTLExtra(this);
    QString::operator=((QString *)(*(int *)(*(int *)(this + 0x40) + 4) + 0x20),in_r1);
    QWidgetPrivate::setWindowFilePath_helper((QString *)this);
  }
  return;
}
