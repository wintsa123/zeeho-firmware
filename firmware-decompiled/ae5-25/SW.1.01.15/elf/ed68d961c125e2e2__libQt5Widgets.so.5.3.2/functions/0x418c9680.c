// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x120) & 7) >> 2 的值。
// 名称：duplicatesEnabled
// 地址：0x418c9680
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::duplicatesEnabled() const */

uint __thiscall QComboBox::duplicatesEnabled(QComboBox *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x120) & 7) >> 2;
}
