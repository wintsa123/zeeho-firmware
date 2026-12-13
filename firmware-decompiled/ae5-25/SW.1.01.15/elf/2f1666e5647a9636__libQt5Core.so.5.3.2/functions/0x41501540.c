// 功能：功能未能确认；可见对 QDateTimeParser::parseFormat、QDateTimeParser::fromString 的调用。
// 名称：toDate
// 地址：0x41501540
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toDate(QString const&, QString const&) const */

QString * QLocale::toDate(QString *param_1,QString *param_2)

{
  int iVar1;
  QString *in_r2;
  QString *in_r3;
  QDateTimeParser aQStack_8c [96];
  QLocale aQStack_2c [20];

  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0x80000000;
  FUN_414f5668(aQStack_8c,0xe,0);
  operator=(aQStack_2c,(QLocale *)param_2);
  iVar1 = QDateTimeParser::parseFormat(aQStack_8c,in_r3);
  if (iVar1 != 0) {
    QDateTimeParser::fromString(aQStack_8c,in_r2,(QDate *)param_1,(QTime *)0x0);
  }
  FUN_414f5738(aQStack_8c);
  return param_1;
}
