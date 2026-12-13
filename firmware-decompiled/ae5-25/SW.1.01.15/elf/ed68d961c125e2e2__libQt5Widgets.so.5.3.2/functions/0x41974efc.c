// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x28) 的值。
// 名称：reason
// 地址：0x41974efc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneContextMenuEvent::reason() const */

undefined4 __thiscall QGraphicsSceneContextMenuEvent::reason(QGraphicsSceneContextMenuEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x28);
}
