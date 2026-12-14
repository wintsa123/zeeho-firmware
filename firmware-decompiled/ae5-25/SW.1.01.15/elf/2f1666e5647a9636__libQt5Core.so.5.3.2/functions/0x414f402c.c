// 功能：实现 fromString：处理相关业务逻辑；调用 QDate::fromString、FUN_414f5668、QDateTimeParser::parseFormat、QDateTimeParser::fromString、FUN_414f5738，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromString
// 地址：0x414f402c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::fromString(QString const&, QString const&) */

QDate * __thiscall QDate::fromString(QDate *this,QString *param_1,QString *param_2)

{
  int iVar1;
  QDateTimeParser aQStack_8c [120];

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0x80000000;
  FUN_414f5668(aQStack_8c,0xe,0);
  iVar1 = QDateTimeParser::parseFormat(aQStack_8c,param_2);
  if (iVar1 != 0) {
    QDateTimeParser::fromString(aQStack_8c,param_1,this,(QTime *)0x0);
  }
  FUN_414f5738(aQStack_8c);
  return this;
}
