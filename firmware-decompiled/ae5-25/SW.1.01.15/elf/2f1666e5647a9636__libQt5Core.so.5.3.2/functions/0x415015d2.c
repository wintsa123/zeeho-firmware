// 功能：实现 toDateTime：处理相关业务逻辑；调用 QLocale::toDateTime、FUN_414f5668、QDateTimeParser::parseFormat、QDateTimeParser::fromString、QTime::QTime，操作全局量 LAB_4150162a，根据条件分支处理，返回处理结果。
// 名称：toDateTime
// 地址：0x415015d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toDateTime(QString const&, QString const&) const */

QString * QLocale::toDateTime(QString *param_1,QString *param_2)

{
  int iVar1;
  QDate *pQVar2;
  QString *in_r2;
  QTime *this;
  QString *in_r3;
  undefined4 local_b0;
  QTime aQStack_ac [4];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  QDateTimeParser aQStack_94 [96];
  QLocale aQStack_34 [20];

  local_a8 = 0;
  uStack_a4 = 0x80000000;
  local_b0 = 0xffffffff;
  FUN_414f5668(aQStack_94,0x10,0);
  operator=(aQStack_34,(QLocale *)param_2);
  iVar1 = QDateTimeParser::parseFormat(aQStack_94,in_r3);
  if (iVar1 != 0) {
    this = (QTime *)&local_b0;
    pQVar2 = (QDate *)&local_a8;
    iVar1 = QDateTimeParser::fromString(aQStack_94,in_r2,pQVar2,this);
    if (iVar1 != 0) goto LAB_4150162a;
  }
  local_a0 = 0;
  uStack_9c = 0x80000000;
  this = aQStack_ac;
  QTime::QTime(this,-1,-1,-1,0);
  pQVar2 = (QDate *)&local_a0;
LAB_4150162a:
  QDateTime::QDateTime((QDateTime *)param_1,pQVar2,this,0);
  FUN_414f5738(aQStack_94);
  return param_1;
}
