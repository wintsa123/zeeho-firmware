// 功能：QDateTimeEdit：设置 MinimumDate。
// 名称：setMinimumDate
// 地址：0x418cf220
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setMinimumDate(QDate const&) */

void __thiscall QDateTimeEdit::setMinimumDate(QDateTimeEdit *this,QDate *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  uint local_20;
  int iStack_1c;

  iVar1 = FUN_418c80c8(param_1);
  if (iVar1 != 0) {
    iVar2 = *(int *)(this + 4);
    QDate::QDate((QDate *)&local_20,100,1,1);
    iVar1 = *(int *)(param_1 + 4);
    if ((int)((iVar1 - iStack_1c) - (uint)(*(uint *)param_1 < local_20)) < 0 ==
        (SBORROW4(iVar1,iStack_1c) !=
        SBORROW4(iVar1 - iStack_1c,(uint)(*(uint *)param_1 < local_20)))) {
      local_24 = ::QVariant::toTime();
      QDateTime::QDateTime((QDateTime *)&local_20,param_1,&local_24,*(undefined4 *)(iVar2 + 0x22c));
      setMinimumDateTime(this,(QDateTime *)&local_20);
      QDateTime::~QDateTime((QDateTime *)&local_20);
    }
  }
  return;
}
