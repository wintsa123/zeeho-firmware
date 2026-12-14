// 功能：实现 daysTo：处理相关业务逻辑；调用 QDateTime::daysTo、date、QDate::daysTo，返回处理结果。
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
