// 功能：QAbstractButton：设置 AutoExclusive。
// 名称：setAutoExclusive
// 地址：0x418bf038
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setAutoExclusive(bool) */

void __thiscall QAbstractButton::setAutoExclusive(QAbstractButton *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x110) =
       *(byte *)(*(int *)(this + 4) + 0x110) & 0xf7 | param_1 << 3;
  return;
}
