// 功能：DashTheme01：设置 ToolbarItem。
// 名称：setToolbarItem
// 地址：0xbe7a6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::setToolbarItem(QSharedPointer<QGraphicsPixmapItem>, QString const&, QPointF const&)
    */

void DashTheme01::setToolbarItem(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  QPixmap *pQVar1;
  QPixmap aQStack_30 [28];

  pQVar1 = (QPixmap *)*param_2;
  QPixmap::QPixmap(aQStack_30,param_3,0);
  QGraphicsPixmapItem::setPixmap(pQVar1);
  QPixmap::~QPixmap(aQStack_30);
  QGraphicsItem::setPos((QPointF *)*param_2);
  return;
}
