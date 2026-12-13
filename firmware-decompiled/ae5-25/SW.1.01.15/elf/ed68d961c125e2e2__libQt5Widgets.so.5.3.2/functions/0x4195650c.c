// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 0x10) + 0x19) 的值。
// 名称：tabChangesFocus
// 地址：0x4195650c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::tabChangesFocus() const */

undefined1 __thiscall QGraphicsTextItem::tabChangesFocus(QGraphicsTextItem *this)

{
  return *(undefined1 *)(*(int *)(this + 0x10) + 0x19);
}
