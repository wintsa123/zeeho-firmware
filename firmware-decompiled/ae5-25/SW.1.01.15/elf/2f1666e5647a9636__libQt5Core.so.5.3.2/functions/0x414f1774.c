// 功能：实现 longDayName：处理相关业务逻辑；调用 QDate::longDayName、QLocale::system、QLocale::dayName、QLocale::standaloneDayName、QLocale::~QLocale，根据条件分支处理，返回处理结果。
// 名称：longDayName
// 地址：0x414f1774
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::longDayName(int, QDate::MonthNameType) */

QDate * __thiscall QDate::longDayName(QDate *this,int param_1,int param_3)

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
      QLocale::dayName(this,(QLocale *)&iStack_1c,param_1,0,pQVar1);
    }
    else if (param_3 == 1) {
      QLocale::system((QLocale *)&iStack_1c);
      QLocale::standaloneDayName(this,(QLocale *)&iStack_1c,param_1,0);
    }
    else {
      pQVar1 = this;
      QLocale::system((QLocale *)&iStack_1c);
      QLocale::dayName(this,(QLocale *)&iStack_1c,param_1,0,pQVar1);
    }
    QLocale::~QLocale((QLocale *)&iStack_1c);
  }
  else {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  return this;
}
