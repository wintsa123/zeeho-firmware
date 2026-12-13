// 功能：QDateTimeEdit：清除 MaximumDateTime。
// 名称：clearMaximumDateTime
// 地址：0x418cf148
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::clearMaximumDateTime() */

void __thiscall QDateTimeEdit::clearMaximumDateTime(QDateTimeEdit *this)

{
  QTime aQStack_20 [4];
  QDateTime aQStack_1c [4];
  QDate aQStack_18 [8];

  QDate::QDate(aQStack_18,7999,0xc,0x1f);
  QTime::QTime(aQStack_20,0x17,0x3b,0x3b,999);
  QDateTime::QDateTime(aQStack_1c,aQStack_18,aQStack_20,0);
  setMaximumDateTime(this,aQStack_1c);
  QDateTime::~QDateTime(aQStack_1c);
  return;
}
