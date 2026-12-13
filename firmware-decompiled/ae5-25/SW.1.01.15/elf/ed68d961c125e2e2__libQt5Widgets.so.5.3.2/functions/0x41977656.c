// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x298) 的值。
// 名称：optimizationFlags
// 地址：0x41977656
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::optimizationFlags() const */

undefined4 __thiscall QGraphicsView::optimizationFlags(QGraphicsView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x298);
}
