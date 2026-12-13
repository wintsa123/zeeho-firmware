// 功能：QDateTimeEdit：设置 时间。
// 名称：setTime
// 地址：0x418cef38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setTime(QTime const&) */

void __thiscall QDateTimeEdit::setTime(QDateTimeEdit *this,QTime *param_1)

{
  int iVar1;
  int *piVar2;
  QDateTime aQStack_2c [4];
  undefined1 auStack_28 [8];
  QVariant aQStack_20 [16];

  piVar2 = *(int **)(this + 4);
  iVar1 = QTime::isValid();
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x38))(piVar2);
    ::QVariant::toDate();
    QDateTime::QDateTime(aQStack_2c,auStack_28,param_1,piVar2[0x8b]);
    ::QVariant::QVariant(aQStack_20,aQStack_2c);
    FUN_418c2642(piVar2,aQStack_20,0,1);
    ::QVariant::~QVariant(aQStack_20);
    QDateTime::~QDateTime(aQStack_2c);
  }
  return;
}
