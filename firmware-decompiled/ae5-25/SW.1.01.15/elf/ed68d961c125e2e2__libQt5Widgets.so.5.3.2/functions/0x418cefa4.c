// 功能：QDateTimeEdit：设置 MinimumDateTime。
// 名称：setMinimumDateTime
// 地址：0x418cefa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setMinimumDateTime(QDateTime const&) */

void __thiscall QDateTimeEdit::setMinimumDateTime(QDateTimeEdit *this,QDateTime *param_1)

{
  int iVar1;
  QDateTime *pQVar2;
  int *piVar3;
  code *pcVar4;
  uint local_58;
  int iStack_54;
  QDateTime aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QVariant aQStack_48 [16];
  uint local_38;
  int iStack_34;

  piVar3 = *(int **)(this + 4);
  iVar1 = QDateTime::isValid();
  if (iVar1 != 0) {
    QDateTime::date();
    QDate::QDate((QDate *)&local_38,100,1,1);
    if ((int)((iStack_54 - iStack_34) - (uint)(local_58 < local_38)) < 0 ==
        (SBORROW4(iStack_54,iStack_34) !=
        SBORROW4(iStack_54 - iStack_34,(uint)(local_58 < local_38)))) {
      QDateTime::toTimeSpec(aQStack_50,param_1,piVar3[0x8b]);
      ::QVariant::toDateTime();
      pcVar4 = *(code **)(*piVar3 + 0x14);
      ::QVariant::QVariant(aQStack_48,aQStack_50);
      iVar1 = QDateTime::operator<(aQStack_50,aQStack_4c);
      if (iVar1 == 0) {
        pQVar2 = aQStack_50;
      }
      else {
        pQVar2 = aQStack_4c;
      }
      ::QVariant::QVariant((QVariant *)&local_38,pQVar2);
      (*pcVar4)(piVar3,aQStack_48,(QDate *)&local_38);
      ::QVariant::~QVariant((QVariant *)&local_38);
      ::QVariant::~QVariant(aQStack_48);
      QDateTime::~QDateTime(aQStack_4c);
      QDateTime::~QDateTime(aQStack_50);
    }
  }
  return;
}
