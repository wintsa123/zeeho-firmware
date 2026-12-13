// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0xc) 的值。
// 名称：scenePos
// 地址：0x4197508c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHelpEvent::scenePos() const */

undefined8 __thiscall QGraphicsSceneHelpEvent::scenePos(QGraphicsSceneHelpEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0xc);
}
