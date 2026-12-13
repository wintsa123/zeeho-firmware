// 功能：QDateTimeEdit：设置 MaximumDateTime。
// 名称：setMaximumDateTime
// 地址：0x418cf0a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setMaximumDateTime(QDateTime const&) */

void __thiscall QDateTimeEdit::setMaximumDateTime(QDateTimeEdit *this,QDateTime *param_1)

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
    QDate::QDate((QDate *)&local_38,7999,0xc,0x1f);
    if ((int)((iStack_34 - iStack_54) - (uint)(local_38 < local_58)) < 0 ==
        (SBORROW4(iStack_34,iStack_54) !=
        SBORROW4(iStack_34 - iStack_54,(uint)(local_38 < local_58)))) {
      QDateTime::toTimeSpec(aQStack_50,param_1,piVar3[0x8b]);
      ::QVariant::toDateTime();
      pcVar4 = *(code **)(*piVar3 + 0x14);
      iVar1 = QDateTime::operator<(aQStack_4c,aQStack_50);
      if (iVar1 == 0) {
        pQVar2 = aQStack_50;
      }
      else {
        pQVar2 = aQStack_4c;
      }
      ::QVariant::QVariant(aQStack_48,pQVar2);
      ::QVariant::QVariant((QVariant *)&local_38,aQStack_50);
      (*pcVar4)(piVar3,aQStack_48,(QDate *)&local_38);
      ::QVariant::~QVariant((QVariant *)&local_38);
      ::QVariant::~QVariant(aQStack_48);
      QDateTime::~QDateTime(aQStack_4c);
      QDateTime::~QDateTime(aQStack_50);
    }
  }
  return;
}
