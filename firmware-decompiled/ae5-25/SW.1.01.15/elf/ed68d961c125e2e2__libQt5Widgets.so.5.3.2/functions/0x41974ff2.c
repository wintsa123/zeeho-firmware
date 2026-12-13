// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0x2c) 的值。
// 名称：lastScenePos
// 地址：0x41974ff2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHoverEvent::lastScenePos() const */

undefined8 __thiscall QGraphicsSceneHoverEvent::lastScenePos(QGraphicsSceneHoverEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0x2c);
}
