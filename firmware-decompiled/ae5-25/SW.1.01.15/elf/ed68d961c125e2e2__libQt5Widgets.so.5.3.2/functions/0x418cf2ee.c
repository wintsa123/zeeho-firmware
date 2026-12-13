// 功能：QDateTimeEdit：清除 MaximumDate。
// 名称：clearMaximumDate
// 地址：0x418cf2ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::clearMaximumDate() */

void QDateTimeEdit::clearMaximumDate(void)

{
  QDateTimeEdit *in_r0;
  QDate aQStack_18 [12];

  QDate::QDate(aQStack_18,7999,0xc,0x1f);
  setMaximumDate(in_r0,aQStack_18);
  return;
}
