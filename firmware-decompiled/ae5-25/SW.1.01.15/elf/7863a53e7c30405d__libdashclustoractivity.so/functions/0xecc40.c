// 功能：BaseDialog：添加 SenceItem。
// 名称：addSenceItem
// 地址：0xecc40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::addSenceItem(QSharedPointer<QGraphicsScene>, QSharedPointer<MyQGraphicsPixmapItem>,
   QString const&, QPointF const&, bool) */

void BaseDialog::addSenceItem
               (undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  QPixmap aQStack_30 [24];

  iVar1 = *param_3;
  QPixmap::QPixmap(aQStack_30,param_4,0);
  QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
  QPixmap::~QPixmap(aQStack_30);
  QGraphicsItem::setPos((QPointF *)(*param_3 + 8));
  QGraphicsItem::setVisible((bool)((char)*param_3 + '\b'));
  QGraphicsScene::addItem((QGraphicsItem *)*param_2);
  return;
}
