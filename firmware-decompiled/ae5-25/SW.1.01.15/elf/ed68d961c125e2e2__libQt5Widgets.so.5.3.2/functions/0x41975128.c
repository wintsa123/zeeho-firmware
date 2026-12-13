// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0xc) 的值。
// 名称：pos
// 地址：0x41975128
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::pos() const */

undefined8 __thiscall QGraphicsSceneDragDropEvent::pos(QGraphicsSceneDragDropEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0xc);
}
