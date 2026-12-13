// 功能：QAbstractSpinBox：判断是否为 Accelerated。
// 名称：isAccelerated
// 地址：0x418c10ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::isAccelerated() const */

uint __thiscall QAbstractSpinBox::isAccelerated(QAbstractSpinBox *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x194) & 0x3f) >> 5;
}
