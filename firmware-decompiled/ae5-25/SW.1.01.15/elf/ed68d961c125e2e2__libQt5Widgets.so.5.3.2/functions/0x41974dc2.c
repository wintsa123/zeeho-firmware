// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0x14) 的值。
// 名称：scenePos
// 地址：0x41974dc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneWheelEvent::scenePos() const */

undefined8 __thiscall QGraphicsSceneWheelEvent::scenePos(QGraphicsSceneWheelEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0x14);
}
