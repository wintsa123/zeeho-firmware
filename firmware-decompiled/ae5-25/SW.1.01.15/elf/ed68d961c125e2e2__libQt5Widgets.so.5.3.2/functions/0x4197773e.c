// 功能：QGraphicsView：判断是否为 Interactive。
// 名称：isInteractive
// 地址：0x4197773e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::isInteractive() const */

byte __thiscall QGraphicsView::isInteractive(QGraphicsView *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x194) & 1;
}
