// 功能：功能未能确认；可见对 date、QDate::daysTo 的调用。
// 名称：daysTo
// 地址：0x414f23c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::daysTo(QDateTime const&) const */

void QDateTime::daysTo(QDateTime *param_1)

{
  QDate aQStack_20 [8];
  QDate aQStack_18 [12];

  date();
  date();
  QDate::daysTo(aQStack_20,aQStack_18);
  return;
}
