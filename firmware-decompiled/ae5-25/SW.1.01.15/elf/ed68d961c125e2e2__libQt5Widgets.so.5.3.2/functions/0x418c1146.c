// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x100) 的值。
// 名称：lineEdit
// 地址：0x418c1146
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::lineEdit() const */

undefined4 __thiscall QAbstractSpinBox::lineEdit(QAbstractSpinBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x100);
}
