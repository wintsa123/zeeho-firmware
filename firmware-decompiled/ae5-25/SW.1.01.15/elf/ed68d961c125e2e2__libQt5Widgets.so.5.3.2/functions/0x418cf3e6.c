// 功能：QDateTimeEdit：设置 DateRange。
// 名称：setDateRange
// 地址：0x418cf3e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setDateRange(QDate const&, QDate const&) */

void __thiscall QDateTimeEdit::setDateRange(QDateTimeEdit *this,QDate *param_1,QDate *param_2)

{
  int iVar1;
  undefined4 local_28;
  QDateTime aQStack_24 [4];
  undefined4 local_20;
  QDateTime aQStack_1c [8];

  iVar1 = FUN_418c80c8(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_418c80c8(param_2), iVar1 != 0)) {
    iVar1 = *(int *)(this + 4);
    local_28 = ::QVariant::toTime();
    QDateTime::QDateTime(aQStack_24,param_1,&local_28,*(undefined4 *)(iVar1 + 0x22c));
    local_20 = ::QVariant::toTime();
    QDateTime::QDateTime(aQStack_1c,param_2,&local_20,*(undefined4 *)(iVar1 + 0x22c));
    setDateTimeRange(this,aQStack_24,aQStack_1c);
    QDateTime::~QDateTime(aQStack_1c);
    QDateTime::~QDateTime(aQStack_24);
  }
  return;
}
