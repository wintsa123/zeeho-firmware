// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0x24) 的值。
// 名称：lastPos
// 地址：0x41974cb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::lastPos() const */

undefined8 __thiscall QGraphicsSceneMouseEvent::lastPos(QGraphicsSceneMouseEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0x24);
}
