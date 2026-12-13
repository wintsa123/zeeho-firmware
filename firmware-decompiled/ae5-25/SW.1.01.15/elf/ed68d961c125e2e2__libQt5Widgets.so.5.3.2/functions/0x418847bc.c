// 功能：QWidget：设置 WindowIconText。
// 名称：setWindowIconText
// 地址：0x418847bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setWindowIconText(QString const&) */

void __thiscall QWidget::setWindowIconText(QWidget *this,QString *param_1)

{
  int iVar1;
  QWidgetPrivate *this_00;
  QString aQStack_24 [16];

  windowIconText();
  iVar1 = ::operator==(aQStack_24,param_1);
  FUN_4186e0ca(aQStack_24);
  if (iVar1 == 0) {
    this_00 = *(QWidgetPrivate **)(this + 4);
    iVar1 = QWidgetPrivate::topData(this_00);
    QString::operator=((QString *)(iVar1 + 0x18),param_1);
    QWidgetPrivate::setWindowIconText_helper((QString *)this_00);
    QEvent::QEvent((QEvent *)aQStack_24,0x65);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)aQStack_24);
    windowIconTextChanged(this,param_1);
    QEvent::~QEvent((QEvent *)aQStack_24);
  }
  return;
}
