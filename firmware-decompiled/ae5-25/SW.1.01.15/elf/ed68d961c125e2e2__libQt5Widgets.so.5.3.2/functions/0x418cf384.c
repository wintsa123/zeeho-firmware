// 功能：QDateTimeEdit：设置 MaximumTime。
// 名称：setMaximumTime
// 地址：0x418cf384
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setMaximumTime(QTime const&) */

void QDateTimeEdit::setMaximumTime(QTime *param_1)

{
  int iVar1;
  QDateTime aQStack_1c [4];
  undefined1 auStack_18 [8];

  iVar1 = QTime::isValid();
  if (iVar1 != 0) {
    ::QVariant::toDate();
    QDateTime::QDateTime(aQStack_1c,auStack_18);
    setMaximumDateTime((QDateTimeEdit *)param_1,aQStack_1c);
    QDateTime::~QDateTime(aQStack_1c);
  }
  return;
}
