// 功能：QWidget：设置 WindowTitle。
// 名称：setWindowTitle
// 地址：0x4188481a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setWindowTitle(QString const&) */

void QWidget::setWindowTitle(QString *param_1)

{
  bool bVar1;
  int iVar2;
  QString *in_r1;
  QWidgetPrivate *this;
  QString aQStack_24 [12];

  windowTitle();
  iVar2 = ::operator==(aQStack_24,in_r1);
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = false;
    if (((*(undefined4 **)in_r1)[1] != 0) &&
       (bVar1 = false, *(undefined4 **)in_r1 != &QArrayData::shared_null)) {
      bVar1 = true;
    }
  }
  FUN_4186e0ca(aQStack_24);
  if (!bVar1) {
    this = *(QWidgetPrivate **)(param_1 + 4);
    iVar2 = QWidgetPrivate::topData(this);
    QString::operator=((QString *)(iVar2 + 0x14),in_r1);
    QWidgetPrivate::setWindowTitle_helper((QString *)this);
    QEvent::QEvent((QEvent *)aQStack_24,0x21);
    QCoreApplication::sendEvent((QObject *)param_1,(QEvent *)aQStack_24);
    windowTitleChanged((QWidget *)param_1,in_r1);
    QEvent::~QEvent((QEvent *)aQStack_24);
  }
  return;
}
