// 功能：QAbstractSpinBox：设置 KeyboardTracking。
// 名称：setKeyboardTracking
// 地址：0x418c109e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setKeyboardTracking(bool) */

void __thiscall QAbstractSpinBox::setKeyboardTracking(QAbstractSpinBox *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x194) =
       *(byte *)(*(int *)(this + 4) + 0x194) & 0xbf | param_1 << 6;
  return;
}
