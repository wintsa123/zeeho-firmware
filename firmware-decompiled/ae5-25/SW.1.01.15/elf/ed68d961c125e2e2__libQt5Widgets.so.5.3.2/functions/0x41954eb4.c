// 功能：QGraphicsItem：判断是否为 启用状态。
// 名称：isEnabled
// 地址：0x41954eb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isEnabled() const */

byte __thiscall QGraphicsItem::isEnabled(QGraphicsItem *this)

{
  return *(byte *)(*(int *)(this + 4) + 0xa4) >> 7;
}
