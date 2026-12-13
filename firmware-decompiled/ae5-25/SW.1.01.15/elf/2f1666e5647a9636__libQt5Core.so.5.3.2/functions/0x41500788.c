// 功能：功能未能确认；可见对 QLocalePrivate::dateTimeToString 的调用。
// 名称：toString
// 地址：0x41500788
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toString(QDateTime const&, QString const&) const */

QDateTime * QLocale::toString(QDateTime *param_1,QString *param_2)

{
  QTime *in_r2;
  QDate *in_r3;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = 0;
  uStack_1c = 0x80000000;
  QLocalePrivate::dateTimeToString
            ((QString *)param_1,*(QDateTime **)param_2,in_r3,in_r2,(QLocale *)&local_20);
  return param_1;
}
