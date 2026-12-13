// 功能：QDateTimeEdit：清除 MaximumTime。
// 名称：clearMaximumTime
// 地址：0x418cf3c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::clearMaximumTime() */

void __thiscall QDateTimeEdit::clearMaximumTime(QDateTimeEdit *this)

{
  QTime aQStack_14 [8];

  QTime::QTime(aQStack_14,0x17,0x3b,0x3b,999);
  setMaximumTime((QTime *)this);
  return;
}
