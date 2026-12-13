// 功能：功能未能确认；可见对 QGraphicsItem::hide、QString::QString 的调用。
// 名称：HidePhone
// 地址：0x4aec8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::HidePhone() */

void DashTheme01::HidePhone(void)

{
  int in_r0;
  QString *pQVar1;
  QString aQStack_14 [4];

  QGraphicsItem::hide(*(QGraphicsItem **)(in_r0 + 0x1e8));
  QGraphicsItem::hide(*(QGraphicsItem **)(in_r0 + 0x1ec));
  pQVar1 = *(QString **)(in_r0 + 0x1f8);
  QString::QString(aQStack_14,"");
  QGraphicsTextItem::setPlainText(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(in_r0 + 500);
  QString::QString(aQStack_14,"");
  QGraphicsTextItem::setPlainText(pQVar1);
  QString::~QString(aQStack_14);
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(in_r0 + 500) + 8));
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(in_r0 + 0x1f8) + 8));
  QGraphicsItem::setPos(734.0,126.0);
  QGraphicsItem::setPos(786.0,127.0);
  return;
}
