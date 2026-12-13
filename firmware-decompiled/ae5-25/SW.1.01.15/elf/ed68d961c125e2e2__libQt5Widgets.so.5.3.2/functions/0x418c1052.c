// 功能：QAbstractSpinBox：设置 Wrapping。
// 名称：setWrapping
// 地址：0x418c1052
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setWrapping(bool) */

void __thiscall QAbstractSpinBox::setWrapping(QAbstractSpinBox *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x194) =
       *(byte *)(*(int *)(this + 4) + 0x194) & 0xfb | param_1 << 2;
  return;
}
