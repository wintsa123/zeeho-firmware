// 功能：QGraphicsView：设置 OptimizationFlags。
// 名称：setOptimizationFlags
// 地址：0x4197765e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setOptimizationFlags(QFlags<QGraphicsView::OptimizationFlag>) */

void __thiscall QGraphicsView::setOptimizationFlags(QGraphicsView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x298) = param_2;
  return;
}
