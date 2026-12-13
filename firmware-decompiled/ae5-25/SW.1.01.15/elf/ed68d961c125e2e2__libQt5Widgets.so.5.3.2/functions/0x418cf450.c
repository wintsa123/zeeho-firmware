// 功能：QDateTimeEdit：设置 DateTime。
// 名称：setDateTime
// 地址：0x418cf450
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setDateTime(QDateTime const&) */

void QDateTimeEdit::setDateTime(QDateTime *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_38;
  QDateTime aQStack_34 [4];
  QDate aQStack_30 [8];
  QDate aQStack_28 [16];

  piVar2 = *(int **)(param_1 + 4);
  iVar1 = QDateTime::isValid();
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x38))(piVar2);
    if ((piVar2[0x8d] & 0x700U) == 0) {
      QDateTime::date();
      QDateTime::date();
      setDateRange((QDateTimeEdit *)param_1,aQStack_30,aQStack_28);
    }
    QDateTime::date();
    local_38 = QDateTime::time();
    QDateTime::QDateTime(aQStack_34,aQStack_30,&local_38,piVar2[0x8b]);
    ::QVariant::QVariant((QVariant *)aQStack_28,aQStack_34);
    FUN_418c2642(piVar2,aQStack_28,0,1);
    ::QVariant::~QVariant((QVariant *)aQStack_28);
    QDateTime::~QDateTime(aQStack_34);
  }
  return;
}
