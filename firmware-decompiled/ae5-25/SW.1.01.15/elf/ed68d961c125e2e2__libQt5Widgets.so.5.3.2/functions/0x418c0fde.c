// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1b4) 的值。
// 名称：buttonSymbols
// 地址：0x418c0fde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::buttonSymbols() const */

undefined4 __thiscall QAbstractSpinBox::buttonSymbols(QAbstractSpinBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1b4);
}
