// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1c4) 的值。
// 名称：currentSectionIndex
// 地址：0x418cf560
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::currentSectionIndex() const */

undefined4 __thiscall QDateTimeEdit::currentSectionIndex(QDateTimeEdit *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1c4);
}
