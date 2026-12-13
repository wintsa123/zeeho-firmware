// 功能：QCheckBox：设置 Tristate。
// 名称：setTristate
// 地址：0x418c8b0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::setTristate(bool) */

void __thiscall QCheckBox::setTristate(QCheckBox *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x134) = *(byte *)(*(int *)(this + 4) + 0x134) & 0xfe | param_1;
  return;
}
