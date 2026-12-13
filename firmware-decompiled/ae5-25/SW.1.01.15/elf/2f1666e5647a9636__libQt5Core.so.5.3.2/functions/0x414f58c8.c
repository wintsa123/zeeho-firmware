// 功能：功能未能确认；可见对 QDate::QDate、QTime::QTime 的调用。
// 名称：getMinimum
// 地址：0x414f58c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::getMinimum() const */

void QDateTimeParser::getMinimum(void)

{
  QTime aQStack_24 [4];
  QDate aQStack_20 [12];

  QDate::QDate(aQStack_20,100,1,1);
  QTime::QTime(aQStack_24,0,0,0,0);
  QDateTime::QDateTime();
  return;
}
