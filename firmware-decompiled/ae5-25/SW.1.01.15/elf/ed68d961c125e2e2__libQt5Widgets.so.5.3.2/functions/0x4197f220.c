// 功能：功能未能确认；可见对 QCloseEvent::QCloseEvent、QCoreApplication::sendEvent 的调用。
// 名称：close
// 地址：0x4197f220
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::close() */

uint QGraphicsWidget::close(void)

{
  QObject *in_r0;
  int iVar1;
  undefined4 in_r3;
  uint uVar2;
  QCloseEvent aQStack_1c [10];
  byte local_12;

  local_12 = (byte)((uint)in_r3 >> 0x10);
  QCloseEvent::QCloseEvent(aQStack_1c);
  QCoreApplication::sendEvent(in_r0,(QEvent *)aQStack_1c);
  uVar2 = local_12 & 4;
  if ((local_12 & 4) != 0) {
    iVar1 = QGraphicsItem::isVisible((QGraphicsItem *)(in_r0 + 8));
    if (iVar1 != 0) {
      QGraphicsItem::setVisible((QGraphicsItem *)(in_r0 + 8),false);
    }
    uVar2 = testAttribute();
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    else {
      QObject::deleteLater();
    }
  }
  QCloseEvent::~QCloseEvent(aQStack_1c);
  return uVar2;
}
