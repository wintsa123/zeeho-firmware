// 功能：功能未能确认；可见对 QDateTime::QDateTime、QLocalePrivate::dateTimeToString 的调用。
// 名称：toString
// 地址：0x41500736
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toString(QTime const&, QString const&) const */

QTime * QLocale::toString(QTime *param_1,QString *param_2)

{
  QDate *in_r3;
  QDateTime *pQVar1;
  QDateTime aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;

  pQVar1 = *(QDateTime **)param_2;
  QDateTime::QDateTime(aQStack_2c);
  local_28 = 0;
  uStack_24 = 0x80000000;
  QLocalePrivate::dateTimeToString
            ((QString *)param_1,pQVar1,in_r3,(QTime *)aQStack_2c,(QLocale *)&local_28);
  QDateTime::~QDateTime(aQStack_2c);
  return param_1;
}
