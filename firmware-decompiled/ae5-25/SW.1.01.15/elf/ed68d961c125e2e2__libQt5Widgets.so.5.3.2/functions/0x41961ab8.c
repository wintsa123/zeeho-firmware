// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0xc) 的值。
// 名称：item
// 地址：0x41961ab8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::item() const */

undefined4 __thiscall QGraphicsItemAnimation::item(QGraphicsItemAnimation *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0xc);
}
