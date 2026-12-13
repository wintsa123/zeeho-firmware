// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xe4) 的值。
// 名称：spanAngle
// 地址：0x41955cec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::spanAngle() const */

undefined4 __thiscall QGraphicsEllipseItem::spanAngle(QGraphicsEllipseItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xe4);
}
