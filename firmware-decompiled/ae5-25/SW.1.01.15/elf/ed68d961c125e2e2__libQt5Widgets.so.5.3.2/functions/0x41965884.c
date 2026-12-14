// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QGraphicsProxyWidget::focusOutEvent、FUN_4186e0fe、QWidget::focusWidget、QFocusEvent::reason、QFocusEvent::QFocusEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusOutEvent
// 地址：0x41965884
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::focusOutEvent(QFocusEvent*) */

void QGraphicsProxyWidget::focusOutEvent(QFocusEvent *param_1)

{
  int iVar1;
  QWidget *this;
  QObject *pQVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [8];
  QEvent aQStack_20 [10];
  byte local_16;

  this = (QWidget *)FUN_4186e0fe(*(int *)(param_1 + 0xc) + 0xfc);
  if ((this == (QWidget *)0x0) ||
     (pQVar2 = (QObject *)QWidget::focusWidget(this), pQVar2 == (QObject *)0x0)) {
    return;
  }
  uVar3 = QFocusEvent::reason();
  QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_20,9,uVar3);
  FUN_41873a02(auStack_28,pQVar2);
  QCoreApplication::sendEvent(pQVar2,aQStack_20);
  iVar1 = FUN_4186e0fe(auStack_28);
  if ((iVar1 != 0) && ((int)((uint)local_16 << 0x1d) < 0)) {
    pQVar2 = (QObject *)QWidget::style((QWidget *)pQVar2);
    QCoreApplication::sendEvent(pQVar2,aQStack_20);
  }
  FUN_4186e0e4(auStack_28);
  QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_20);
  return;
}
