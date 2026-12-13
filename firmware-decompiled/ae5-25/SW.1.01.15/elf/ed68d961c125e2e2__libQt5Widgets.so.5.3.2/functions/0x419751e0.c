// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x3c) 的值。
// 名称：mimeData
// 地址：0x419751e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::mimeData() const */

undefined4 __thiscall QGraphicsSceneDragDropEvent::mimeData(QGraphicsSceneDragDropEvent *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x3c);
}
