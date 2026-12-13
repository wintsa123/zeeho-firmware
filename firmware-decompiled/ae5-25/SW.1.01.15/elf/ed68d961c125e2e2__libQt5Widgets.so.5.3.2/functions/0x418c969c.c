// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x10c) 的值。
// 名称：insertPolicy
// 地址：0x418c969c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::insertPolicy() const */

undefined4 __thiscall QComboBox::insertPolicy(QComboBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x10c);
}
