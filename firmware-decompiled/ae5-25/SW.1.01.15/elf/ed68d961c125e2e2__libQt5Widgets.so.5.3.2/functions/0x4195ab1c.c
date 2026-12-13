// 功能：QGraphicsPixmapItem：设置 Pixmap。
// 名称：setPixmap
// 地址：0x4195ab1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::setPixmap(QPixmap const&) */

void QGraphicsPixmapItem::setPixmap(QPixmap *param_1)

{
  QPixmap *in_r1;
  int iVar1;
  QPixmap *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = *(int *)(param_1 + 4);
  local_20 = param_1;
  QGraphicsItem::prepareGeometryChange((QGraphicsItem *)param_1);
  QPixmap::operator=((QPixmap *)(iVar1 + 0xb8),in_r1);
  *(undefined1 *)(iVar1 + 0xe4) = 0;
  local_20 = (QPixmap *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  QGraphicsItem::update((QGraphicsItem *)param_1,(QRectF *)&local_20);
  return;
}
