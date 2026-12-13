// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0xc) 的值。
// 名称：oldSize
// 地址：0x41975238
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneResizeEvent::oldSize() const */

undefined8 __thiscall QGraphicsSceneResizeEvent::oldSize(QGraphicsSceneResizeEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0xc);
}
