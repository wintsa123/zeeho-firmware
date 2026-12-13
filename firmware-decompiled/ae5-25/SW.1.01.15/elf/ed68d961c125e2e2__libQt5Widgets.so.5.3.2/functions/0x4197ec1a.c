// 功能：QGraphicsWidget：更新 Geometry。
// 名称：updateGeometry
// 地址：0x4197ec1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::updateGeometry() */

void QGraphicsWidget::updateGeometry(void)

{
  QGraphicsWidget *in_r0;
  QGraphicsLayoutItem *this;
  int iVar1;
  QObject *pQVar2;
  QEvent *pQVar3;
  code *pcVar4;
  undefined8 local_20;

  QGraphicsLayoutItem::updateGeometry((QGraphicsLayoutItem *)(in_r0 + 0x10));
  this = (QGraphicsLayoutItem *)
         QGraphicsLayoutItem::parentLayoutItem((QGraphicsLayoutItem *)(in_r0 + 0x10));
  if (this == (QGraphicsLayoutItem *)0x0) {
    iVar1 = QGraphicsLayout::instantInvalidatePropagation();
    if (iVar1 == 0) goto LAB_4197ec7c;
    pQVar3 = operator_new(0xc);
    QEvent::QEvent(pQVar3,0x4c);
    pQVar2 = (QObject *)in_r0;
  }
  else {
    iVar1 = QGraphicsLayoutItem::isLayout(this);
    if (iVar1 != 0) {
      iVar1 = QGraphicsLayout::instantInvalidatePropagation();
      if (iVar1 == 0) {
        pcVar4 = *(code **)(*(int *)this + 0x10);
      }
      else {
        pcVar4 = *(code **)(*(int *)this + 0x18);
      }
      (*pcVar4)(this);
      return;
    }
    pQVar2 = (QObject *)QGraphicsItem::parentWidget((QGraphicsItem *)(in_r0 + 8));
    iVar1 = QGraphicsItem::isVisible((QGraphicsItem *)(pQVar2 + 8));
    if (iVar1 == 0) goto LAB_4197ec7c;
    pQVar3 = operator_new(0xc);
    QEvent::QEvent(pQVar3,0x4c);
  }
  QCoreApplication::postEvent(pQVar2,pQVar3,0);
LAB_4197ec7c:
  iVar1 = QGraphicsLayout::instantInvalidatePropagation();
  if (iVar1 == 0) {
    testAttribute();
    local_20 = size(in_r0);
    resize(in_r0,(QSizeF *)&local_20);
    setAttribute();
  }
  return;
}
