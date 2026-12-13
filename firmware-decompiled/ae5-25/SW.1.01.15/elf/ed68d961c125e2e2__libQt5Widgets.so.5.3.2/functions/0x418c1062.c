// 功能：QAbstractSpinBox：判断是否为 ReadOnly。
// 名称：isReadOnly
// 地址：0x418c1062
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::isReadOnly() const */

uint __thiscall QAbstractSpinBox::isReadOnly(QAbstractSpinBox *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x194) & 3) >> 1;
}
