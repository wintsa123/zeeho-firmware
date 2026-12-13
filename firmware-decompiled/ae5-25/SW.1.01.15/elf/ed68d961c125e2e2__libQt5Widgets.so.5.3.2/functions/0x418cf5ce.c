// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x22c) 的值。
// 名称：timeSpec
// 地址：0x418cf5ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::timeSpec() const */

undefined4 __thiscall QDateTimeEdit::timeSpec(QDateTimeEdit *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x22c);
}
