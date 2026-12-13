// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2c0) 的值。
// 名称：cacheMode
// 地址：0x41977736
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::cacheMode() const */

undefined4 __thiscall QGraphicsView::cacheMode(QGraphicsView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2c0);
}
