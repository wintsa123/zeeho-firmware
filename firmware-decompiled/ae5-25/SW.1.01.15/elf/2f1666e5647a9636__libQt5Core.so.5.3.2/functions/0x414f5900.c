// 功能：功能未能确认；可见对 QDate::QDate、QTime::QTime 的调用。
// 名称：getMaximum
// 地址：0x414f5900
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::getMaximum() const */

void QDateTimeParser::getMaximum(void)

{
  QTime aQStack_24 [4];
  QDate aQStack_20 [12];

  QDate::QDate(aQStack_20,7999,0xc,0x1f);
  QTime::QTime(aQStack_24,0x17,0x3b,0x3b,999);
  QDateTime::QDateTime();
  return;
}
