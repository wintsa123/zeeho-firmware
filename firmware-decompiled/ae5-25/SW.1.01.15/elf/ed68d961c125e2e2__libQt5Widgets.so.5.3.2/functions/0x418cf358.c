// 功能：QDateTimeEdit：清除 MinimumTime。
// 名称：clearMinimumTime
// 地址：0x418cf358
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::clearMinimumTime() */

void __thiscall QDateTimeEdit::clearMinimumTime(QDateTimeEdit *this)

{
  QTime aQStack_14 [8];

  QTime::QTime(aQStack_14,0,0,0,0);
  setMinimumTime(this,aQStack_14);
  return;
}
