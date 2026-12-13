// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x28c) 的值。
// 名称：transformationAnchor
// 地址：0x4197760a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::transformationAnchor() const */

undefined4 __thiscall QGraphicsView::transformationAnchor(QGraphicsView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x28c);
}
