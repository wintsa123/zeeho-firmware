// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x98) 的值。
// 名称：inputMethodHints
// 地址：0x41955886
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::inputMethodHints() const */

undefined4 __thiscall QGraphicsItem::inputMethodHints(QGraphicsItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x98);
}
