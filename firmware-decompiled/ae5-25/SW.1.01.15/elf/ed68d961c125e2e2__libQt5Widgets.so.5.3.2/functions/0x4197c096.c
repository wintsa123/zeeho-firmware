// 功能：功能未能确认；可见对 QGraphicsViewPrivate::updateInputMethodSensitivity、QWidget::focusInEvent 的调用。
// 名称：focusInEvent
// 地址：0x4197c096
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::focusInEvent(QFocusEvent*) */

void __thiscall QGraphicsView::focusInEvent(QGraphicsView *this,QFocusEvent *param_1)

{
  QObject *pQVar1;
  int iVar2;
  QGraphicsViewPrivate *pQVar3;

  pQVar3 = *(QGraphicsViewPrivate **)(this + 4) + 0x29c;
  QGraphicsViewPrivate::updateInputMethodSensitivity(*(QGraphicsViewPrivate **)(this + 4));
  QWidget::focusInEvent((QFocusEvent *)this);
  pQVar1 = (QObject *)FUN_4186e0fe(pQVar3);
  if (pQVar1 != (QObject *)0x0) {
    QCoreApplication::sendEvent(pQVar1,(QEvent *)param_1);
    iVar2 = FUN_4186e0fe(pQVar3);
    if ((iVar2 != 0) && ((int)((uint)(byte)param_1[10] << 0x1d) < 0)) {
      return;
    }
  }
  QWidget::focusInEvent((QFocusEvent *)this);
  return;
}
