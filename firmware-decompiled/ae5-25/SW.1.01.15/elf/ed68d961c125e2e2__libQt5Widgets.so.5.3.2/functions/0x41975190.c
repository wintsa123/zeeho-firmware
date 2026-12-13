// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x24) 的值。
// 名称：buttons
// 地址：0x41975190
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::buttons() const */

undefined4 __thiscall QGraphicsSceneDragDropEvent::buttons(QGraphicsSceneDragDropEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x24);
}
