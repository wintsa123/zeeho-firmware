// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 8) 的值。
// 名称：parentLayoutItem
// 地址：0x419639ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::parentLayoutItem() const */

undefined4 __thiscall QGraphicsLayoutItem::parentLayoutItem(QGraphicsLayoutItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 8);
}
