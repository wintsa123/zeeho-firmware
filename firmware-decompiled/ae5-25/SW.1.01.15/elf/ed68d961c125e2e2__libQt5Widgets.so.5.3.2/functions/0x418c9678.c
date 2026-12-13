// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x128) 的值。
// 名称：maxCount
// 地址：0x418c9678
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::maxCount() const */

undefined4 __thiscall QComboBox::maxCount(QComboBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x128);
}
