// 功能：功能未能确认；可见对 QDateTime::currentDateTime、QDateTime::date 的调用。
// 名称：currentDate
// 地址：0x414f4b26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::currentDate() */

void QDate::currentDate(void)

{
  QDateTime aQStack_14 [8];

  QDateTime::currentDateTime(aQStack_14);
  QDateTime::date();
  QDateTime::~QDateTime(aQStack_14);
  return;
}
