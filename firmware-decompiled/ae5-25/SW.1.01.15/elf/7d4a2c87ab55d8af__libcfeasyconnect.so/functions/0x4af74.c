// 功能：功能未能确认；可见对 QGraphicsItem::hide、QString::QString 的调用。
// 名称：HideMusic
// 地址：0x4af74
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::HideMusic() */

void DashTheme01::HideMusic(void)

{
  int in_r0;
  QString *pQVar1;
  QString aQStack_14 [4];

  QGraphicsItem::hide(*(QGraphicsItem **)(in_r0 + 0x1f0));
  pQVar1 = *(QString **)(in_r0 + 0x1fc);
  QString::QString(aQStack_14,"");
  QGraphicsTextItem::setPlainText(pQVar1);
  QString::~QString(aQStack_14);
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(in_r0 + 0x1fc) + 8));
  return;
}
