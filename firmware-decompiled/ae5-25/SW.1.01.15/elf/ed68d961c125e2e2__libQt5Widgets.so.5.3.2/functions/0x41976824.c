// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：origin
// 地址：0x41976824
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScale::origin() const */

undefined4 __thiscall QGraphicsScale::origin(QGraphicsScale *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
