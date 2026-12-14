// 功能：实现 currentDate：处理相关业务逻辑；调用 QDate::currentDate、QDateTime::currentDateTime、QDateTime::date、QDateTime::~QDateTime，返回处理结果。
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
