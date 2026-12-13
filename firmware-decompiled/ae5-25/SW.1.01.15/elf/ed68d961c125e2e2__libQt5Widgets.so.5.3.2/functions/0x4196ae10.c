// 功能：QGraphicsScene：设置 FocusItem。
// 名称：setFocusItem
// 地址：0x4196ae10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setFocusItem(QGraphicsItem*, Qt::FocusReason) */

void __thiscall
QGraphicsScene::setFocusItem(QGraphicsScene *this,QGraphicsItem *param_1,undefined4 param_3)

{
  if (param_1 == (QGraphicsItem *)0x0) {
    FUN_4196a95e(*(undefined4 *)(this + 4),0,param_3,1);
    return;
  }
  QGraphicsItem::setFocus(param_1,param_3);
  return;
}
