// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：source
// 地址：0x4198ef06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::source() const */

undefined4 __thiscall QGraphicsEffect::source(QGraphicsEffect *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
