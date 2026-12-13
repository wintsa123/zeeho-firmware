// 功能：QGraphicsView：设置 RubberBandSelectionMode。
// 名称：setRubberBandSelectionMode
// 地址：0x419776f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setRubberBandSelectionMode(Qt::ItemSelectionMode) */

void __thiscall QGraphicsView::setRubberBandSelectionMode(QGraphicsView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x2b8) = param_2;
  return;
}
