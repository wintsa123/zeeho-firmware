// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x50) 的值。
// 名称：xScale
// 地址：0x41976870
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScale::xScale() const */

undefined4 __thiscall QGraphicsScale::xScale(QGraphicsScale *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x50);
}
