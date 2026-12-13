// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x198) 的值。
// 名称：correctionMode
// 地址：0x418c110a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::correctionMode() const */

undefined4 __thiscall QAbstractSpinBox::correctionMode(QAbstractSpinBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x198);
}
