// 功能：QDateTimeEdit：设置 TimeSpec。
// 名称：setTimeSpec
// 地址：0x418d0a14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setTimeSpec(Qt::TimeSpec) */

void __thiscall QDateTimeEdit::setTimeSpec(QDateTimeEdit *this,int param_2)

{
  if (*(int *)(*(int *)(this + 4) + 0x22c) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x22c) = param_2;
  FUN_418d0798();
  return;
}
