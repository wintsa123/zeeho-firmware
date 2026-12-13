// 功能：QAbstractSpinBox：设置 Accelerated。
// 名称：setAccelerated
// 地址：0x418c10da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setAccelerated(bool) */

void __thiscall QAbstractSpinBox::setAccelerated(QAbstractSpinBox *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x194) =
       *(byte *)(*(int *)(this + 4) + 0x194) & 0xdf | param_1 << 5;
  return;
}
