// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0x14) 的值。
// 名称：newPos
// 地址：0x419752f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMoveEvent::newPos() const */

undefined8 __thiscall QGraphicsSceneMoveEvent::newPos(QGraphicsSceneMoveEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0x14);
}
