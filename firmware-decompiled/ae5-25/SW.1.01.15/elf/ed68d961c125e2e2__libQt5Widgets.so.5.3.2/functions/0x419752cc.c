// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0xc) 的值。
// 名称：oldPos
// 地址：0x419752cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMoveEvent::oldPos() const */

undefined8 __thiscall QGraphicsSceneMoveEvent::oldPos(QGraphicsSceneMoveEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0xc);
}
