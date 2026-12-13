// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x50) 的值。
// 名称：angle
// 地址：0x419769bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::angle() const */

undefined4 __thiscall QGraphicsRotation::angle(QGraphicsRotation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x50);
}
