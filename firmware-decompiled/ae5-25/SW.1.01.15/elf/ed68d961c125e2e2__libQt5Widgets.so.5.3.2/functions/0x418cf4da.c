// 功能：QDateTimeEdit：设置 TimeRange。
// 名称：setTimeRange
// 地址：0x418cf4da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setTimeRange(QTime const&, QTime const&) */

void __thiscall QDateTimeEdit::setTimeRange(QDateTimeEdit *this,QTime *param_1,QTime *param_2)

{
  int iVar1;
  int iVar2;
  QDateTime aQStack_30 [4];
  QDateTime aQStack_2c [4];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];

  iVar2 = *(int *)(this + 4);
  iVar1 = QTime::isValid();
  if ((iVar1 != 0) && (iVar1 = QTime::isValid(), iVar1 != 0)) {
    ::QVariant::toDate();
    QDateTime::QDateTime(aQStack_30,auStack_28,param_1,*(undefined4 *)(iVar2 + 0x22c));
    ::QVariant::toDate();
    QDateTime::QDateTime(aQStack_2c,auStack_20,param_2,*(undefined4 *)(iVar2 + 0x22c));
    setDateTimeRange(this,aQStack_30,aQStack_2c);
    QDateTime::~QDateTime(aQStack_2c);
    QDateTime::~QDateTime(aQStack_30);
  }
  return;
}
