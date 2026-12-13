// 功能：QGraphicsView：设置 RenderHints。
// 名称：setRenderHints
// 地址：0x419775d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setRenderHints(QFlags<QPainter::RenderHint>) */

void __thiscall QGraphicsView::setRenderHints(QGraphicsView *this,int param_2)

{
  if (param_2 == *(int *)(*(int *)(this + 4) + 0x18c)) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x18c) = param_2;
  FUN_4197ca08();
  return;
}
