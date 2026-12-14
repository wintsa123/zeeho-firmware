// 功能：实现 shortDayName：处理相关业务逻辑；调用 QDate::shortDayName、QLocale::system、QLocale::dayName、QLocale::standaloneDayName、QLocale::~QLocale，操作全局量 LAB_414f1716，根据条件分支处理，返回处理结果。
// 名称：shortDayName
// 地址：0x414f1704
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::shortDayName(int, QDate::MonthNameType) */

QDate * __thiscall QDate::shortDayName(QDate *this,int param_1,int param_3)

{
  QDate *pQVar1;
  int iStack_1c;
  int iStack_18;

  if (param_1 - 1U < 7) {
    iStack_1c = param_1;
    iStack_18 = param_3;
    if (param_3 == 0) {
      pQVar1 = this;
      QLocale::system((QLocale *)&iStack_1c);
      QLocale::dayName(this,(QLocale *)&iStack_1c,param_1,1,pQVar1);
    }
    else {
      if (param_3 != 1) goto LAB_414f1716;
      QLocale::system((QLocale *)&iStack_1c);
      QLocale::standaloneDayName(this,(QLocale *)&iStack_1c,param_1,1);
    }
    QLocale::~QLocale((QLocale *)&iStack_1c);
  }
  else {
LAB_414f1716:
    *(undefined1 **)this = QArrayData::shared_null;
  }
  return this;
}
