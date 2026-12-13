// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0x14) 的值。
// 名称：newSize
// 地址：0x4197525e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneResizeEvent::newSize() const */

undefined8 __thiscall QGraphicsSceneResizeEvent::newSize(QGraphicsSceneResizeEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0x14);
}
