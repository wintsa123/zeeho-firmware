// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x194) & 0x7f) >> 6 的值。
// 名称：keyboardTracking
// 地址：0x418c1092
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::keyboardTracking() const */

uint __thiscall QAbstractSpinBox::keyboardTracking(QAbstractSpinBox *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x194) & 0x7f) >> 6;
}
